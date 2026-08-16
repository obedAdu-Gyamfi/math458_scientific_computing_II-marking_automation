#include "../../../../utilities/test.h"
#include "main.h"


// char *check_grade_status(double mark){
//     return (mark > 40) ? "PASSED" : "FAILED";
// }

int main(void)
{
    int mark = 0;
    char *expected_str_1 = "PASSED";
    char *actual_str_1 = score(80);

    char *expected_str_2 = "FAILED";
    char *actual_str_2 = score(35);

    char *expected_str_3 = "FAILED";
    char *actual_str_3 = score(-4);

    mark += check_value("Test-2",
                         (TaggedValue){TYPE_STRING, expected_str_1},
                         (TaggedValue){TYPE_STRING, actual_str_1});

    mark += check_value("Test-3",
                         (TaggedValue){TYPE_STRING, expected_str_2},
                         (TaggedValue){TYPE_STRING, actual_str_2});

    mark += check_value("Test-4",
                         (TaggedValue){TYPE_STRING, expected_str_3},
                         (TaggedValue){TYPE_STRING, actual_str_3});
    // score += check_value("Test-2", "FAILED", score(39));
    // score += check_value("Test-2", "FAILED", score(39));
    // score += check_value("Test-2", "FAILED", score(-1));
    printf("SCORE: %d\n", mark);
    return (0);
}