#!/usr/bin/env bash


set -u
declare -A TASK_DIR
TASK_DIR[assignment_1]="../../src/tests/Tasks/Assignmen-1"
TASK_DIR[assignment_2]="../../src/tests/Tasks/Assignment-2"
TASK_DIR[assignment_3]="../../src/tests/Tasks/Assignment-3"
TASK_DIR[assignment_4]="../../src/tests/Tasks/Assignment-4"
TASK_DIR[assignment_5]="../../src/tests/Tasks/Assignment-5"


# declare -A TEST_FILES
# TEST_FILES[test_one]="${TASK_DIR[assignment_1]}/1-main_test.c"
# TEST_FILES[test_two]="${TASK_DIR[assignment_1]}/2-main_test.c"

# TEST_FILES[test_three]="${TASK_DIR[assignment_2]}/1-main_test.c"
# TEST_FILES[test_four]="${TASK_DIR[assignment_2]}/2-main_test.c"

# TEST_FILES[test_five]="${TASK_DIR[assignment_3]}/1-main_test.c"
# TEST_FILES[test_six]="${TASK_DIR[assignment_3]}/2-main_test.c"
# TEST_FILES[test_seven]="${TASK_DIR[assignment_3]}/3-main_test.c"

# TEST_FILES[test_eight]="${TASK_DIR[assignment_4]}/1-main_test.c"
# TEST_FILES[test_nine]="${TASK_DIR[assignment_4]}/2-main_test.c"

# TEST_FILES[test_ten]="${TASK_DIR[assignment_5]}/1-main_test.c"