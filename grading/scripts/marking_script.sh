#!/usr/bin/env bash

set -u

# CONFIG="./../../build/configs/config.sh"

REPO_ROOT="$(cd "$script_dir/../.." && pwd)"
TASK_ROOT="$REPO_ROOT/src/tests/Tasks"
UTILS_DIR="$REPO_ROOT/utilities"

TEST_DIR="$REPO_ROOT/src/tests"
BUILD_DIR="build"

EMPTY_TEST="$UTILS_DIR/compile_test.c"
TEST_HEADER="$UTILS_DIR/test.h"
CHECK="$UTILS_DIR/check.c"
STR_CHECK="$UTILS_DIR/string_check.c"

declare -A TEST_FILES

TEST_FILES[exercise_1]="$TEST_DIR/Question_1/1-main_test.c"
TEST_FILES[exercise_2]="$TEST_DIR/Question_2/2-main_test.c"
TEST_FILES[exercise_3]="$TEST_DIR/Question_3/3-main_text.c"

declare -A task_dirs=(
  [1]="$TASK_ROOT/Assignment-1"
  [2]="$TASK_ROOT/Assignment-2"
  [3]="$TASK_ROOT/Assignment-3"
  [4]="$TASK_ROOT/Assignment-4"
  [5]="$TASK_ROOT/Assignment-5"
)

rm -rf "$BUILD_DIR"
mkdir -p "$BUILD_DIR"

mark_exercise() {

    local student_id="$1"
    local exercise_dir="$2"
    local file="$3"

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
            echo "$student_id,$exercise_number,$score" >> "$file"
        else
            echo "Functional test: FAIL"
            echo "$student_id,$exercise_number, 0" >> "$file"
        fi

    else
        echo "Functional compilation failed ["$exercise_number"]"
        echo "$student_id,$exercise_number,0,COMPILE_ERROR" >> "$file"
    fi
}


for task in "$TASK_ROOT"/*; do
    assignment_number="${BASH_REMATCH[1]}"
    task_dir="${task_dirs[$assignment_number]:-}"
    SUBMISSIONS="$task_dir/submissions"
    RESULT_FILE="$task_dir/scores.csv"

    echo "student_id, exercise, score" > "$RESULT_FILE"
    : >> "$RESULT_FILE"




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
                "$exercise_dir"\
                "$RESULT_FILE"
        done

done

done





echo
echo "========================================"
echo "MARKING COMPLETE"
echo "========================================"

echo "Results saved to: $RESULT_FILE"
rm *.x