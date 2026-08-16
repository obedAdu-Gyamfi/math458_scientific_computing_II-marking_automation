#include "../../../../utilities/test.h"
#include "main.h"

// char *check_mark(double mark)
// {

//     return (
//         (mark >= 70 AND mark <=100) ? "A" :
//         (mark >= 50 AND mark <= 69.9) ? "B" :
//         (mark <= 40 AND mark <= 49.9) ? "C" :
//         "F"
//     );
// }

int main(void)
{
    int score = 0;
    char *expected_str_1 = "A";
    char *actual_str_1 = grade_checker(80);

    char *expected_str_2 = "B";
    char *actual_str_2 = grade_checker(55);

    char *expected_str_3 = "F";
    char *actual_str_3 = grade_checker(2);

    char *expected_str_4 = "C";
    char *actual_str_4 = grade_checker(41);

    score += check_value("Test-2",
                         (TaggedValue){TYPE_STRING, expected_str_1},
                         (TaggedValue){TYPE_STRING, actual_str_1});

    score += check_value("Test-3",
                         (TaggedValue){TYPE_STRING, expected_str_2},
                         (TaggedValue){TYPE_STRING, actual_str_2});

    score += check_value("Test-4",
                         (TaggedValue){TYPE_STRING, expected_str_3},
                         (TaggedValue){TYPE_STRING, actual_str_3});

    score += check_value("Test-5",
                         (TaggedValue){TYPE_STRING, expected_str_4},
                         (TaggedValue){TYPE_STRING, actual_str_4});
    // score += check_value("Test-2", "FAILED", score(39));
    // score += check_value("Test-2", "FAILED", score(39));
    // score += check_value("Test-2", "FAILED", score(-1));
    printf("SCORE: %d\n", score);
    return (0);
}