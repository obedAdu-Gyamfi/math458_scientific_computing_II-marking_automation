    #!/usr/bin/env bash

    # test_2="tests/compile_test.c"
    test_header="tests/test.h"
    check="tests/check.c"
    # test_3="tests/Questions_1/2-test_main.c"
    touch scores.txt


    for student_dir in submissions/*; do
        index_number=$(basename "$student_dir")
        echo $index_number >> scores.txt
        echo -e "\nMarking $index_number"

        for exercise in "$student_dir"/*; do
            source_file=""
            header_file=""
            exercise_number=$(basename "$exercise")
            
            test_file="${TEST_FILES[$exercise_number]}"

            

            if [ "$exercise_number" = "exercise_1" ]; then
                source_file="$exercise/exercise_1.c"
                header_file="$exercise/main.h"
                test_file="tests/Question_1/1-main_test.c"
            elif [ "$exercise_number" = "exercise_2" ]; then
                    source_file="$exercise/exercise_2.c"
                    header_file="$exercise/main.h"
                    test_file="tests/Question_2/2-main_test.c"

            else
                source_file="$exercise/*.c"
                header_file="$exercise/*.h"
            fi

            if [ ! -f "$source_file" ]; then
                echo "$index_number: Missing $source_file"
                continue
            fi

            if [ ! -f "$header_file" ]; then
                echo "$index_number: Missing $header_file"
                continue
            fi

            if [ -f "$header_file" ];then
                echo -e "Running Test 2 - Check if file is empty .... [$exercise_number]\n"
                prez="build_${index_number}_${exercise_number}.x"
                if gcc -Wall -pedantic -Wextra -Werror  "$test_2" "$test_header" "$source_file" -I"$exercise" -o "$prez"; then
                    ./$prez "$source_file"
                    test2_status=$?
                else
                    echo -e "Compilation Failed for $exercise_number!\n"
                fi
                

                if [ "$test2_status" = 0 ]; then
                    echo "Test: [$test_2] passed successfully"
                    if [ -f "$prez" ]; then
                        echo -e "Running Test 1 - Correct Implementation ....[$exercise_number]\n"
                        output="out_${index_number}_${exercise_number}.x"

                        gcc -Wall -pedantic -Wextra -Werror  -lm "$test_file" "$test_header" "$source_file" "$check" -I"$exercise" -o "$output"
                        ./"$output"
                        if [ $? -eq 0 ]; then
                            echo "Test: [$test_file, $exercise_number] passed successfully"
                        fi
                    else
                        echo "file: $prez does not exist"
                    fi
                fi

        
            else
                echo -e "Running Test 2 - Check if file is empty .... \n"

                gcc -Wall -pedantic -Wextra -Werror  "$test_2" "$test_header" "$source_file" -o fd_prez.x
                prez="fd_prez.x"
                ./$prez "$source_file"
                if [ $? -eq 0 ]; then
                    echo "Test: [$test_2, $exercise_number] passed successfully!"

                    if [ -f "$prez" ]; then
                        echo -e "Running Test 1 - Correct Implementation ...[$exercise_number]\n"
            
                        gcc -Wall -pedantic -Wextra -Werror  -lm "$test_file" "$test_header" "$source_file" "$check" -o out.x
                        output="out.x"
                        ./"$output"
                        if [ $? -eq 0 ]; then
                            echo "Test: [$test_file, $exerciser_number] passed successfully"
                        fi

                    else
                        echo "file: $prez does not exist"
                    fi
                fi

            fi

        done



    done

    rm *.x


