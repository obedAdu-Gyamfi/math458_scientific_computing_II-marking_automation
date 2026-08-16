#!/usr/bin/env bash

set -u

CONFIG="./../../build/configs/config.sh"

SUBMISSIONS="submissions"
TEST_DIR="tests"
BUILD_DIR="build"
RESULT_FILE="scores.csv"

EMPTY_TEST="$TEST_DIR/compile_test.c"
TEST_HEADER="$TEST_DIR/test.h"
CHECK="$TEST_DIR/check.c"

declare -A TEST_FILES

TEST_FILES[exercise_1]="$TEST_DIR/Question_1/1-main_test.c"
TEST_FILES[exercise_2]="$TEST_DIR/Question_2/2-main_test.c"


rm -rf "$BUILD_DIR"
mkdir -p "$BUILD_DIR"

echo "student_id, exercise, score" > "$RESULT_FILE"
: >> "$RESULT_FILE"

mark_exercise() {

    local student_id="$1"
    local exercise_dir="$2"

    local exercise_number
    exercise_number=$(basename "$exercise_dir")

    local source_file
    local header_file
    local test_file

    source_file="$exercise_dir/${exercise_number}.c"
    header_file="$exercise_dir/main.h"
    test_file="${TEST_FILES[$exercise_number]:-}"

    echo
    echo "----------------------------------------"
    echo "Student:  $student_id"
    echo "Exercise: $exercise_number"
    echo "----------------------------------------"


    if [[ ! -f "$source_file" ]]; then
        echo "MISSING SOURCE: $source_file"
        return 1
    fi


    if [[ ! -f "$header_file" ]]; then
        echo "MISSING HEADER: $header_file"
        return 1
    fi


    if [[ -z "$test_file" || ! -f "$test_file" ]]; then
        echo "NO TEST DEFINED FOR $exercise_number"
        return 1
    fi


    local student_build="$BUILD_DIR/$student_id"

    mkdir -p "$student_build"

    local compile_test="$student_build/compile_test"
    # local functional_test="$student_build/functional_test"

    echo "Running compilation/file test..."

    if gcc \
        -Wall \
        -pedantic \
        -Wextra \
        -Werror \
        "$EMPTY_TEST" \
        "$source_file" \
        -I"$exercise_dir" \
        -o "$compile_test"
    then

        if "$compile_test" "$source_file"; then
            echo "Compilation/file test: PASS"
        else
            echo "Compilation/file test: FAIL"
            return 1
        fi

    else
        echo "Compilation failed."
        return 1
    fi


    echo "Running Test 1 - Correct Implementation [$exercise_number]..."
    output="out_${student_id}_${exercise_number}.x"

    if gcc \
        -Wall \
        -pedantic \
        -Wextra \
        -Werror \
        "$test_file" \
        "$source_file" \
        "$CHECK" \
        -I"$exercise_dir" \
        -lm \
        -o "$output"
    then
        test_output=$(./"$output")
        test_status=$?
        echo "$test_output"
        if [ "$test_status" -eq 0 ]; then
            echo "Functional test: PASS"
            score=$(echo "$test_output" | grep '^SCORE:' | cut -d ":" -f2)
            echo "$student_id,$exercise_number,$score" >> "$RESULT_FILE"
        else
            echo "Functional test: FAIL"
            echo "$student_id,$exercise_number, 0" >> "$RESULT_FILE"
        fi

    else
        echo "Functional compilation failed ["$exercise_number"]"
        echo "$student_id,$exercise_number,0,COMPILE_ERROR" >> "$RESULT_FILE"
    fi
}


for student_dir in "$SUBMISSIONS"/*; do

    [[ -d "$student_dir" ]] || continue

    student_id=$(basename "$student_dir")

    echo
    echo "========================================"
    echo "MARKING: $student_id"
    echo "========================================"

    for exercise_dir in "$student_dir"/*; do

        [[ -d "$exercise_dir" ]] || continue

        mark_exercise \
            "$student_id" \
            "$exercise_dir"
    done

done

echo
echo "========================================"
echo "MARKING COMPLETE"
echo "========================================"

echo "Results saved to: $RESULT_FILE"
rm *.x