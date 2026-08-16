#include "../../../../utilities/test.h"
#include "main.h"

#define SPACE 15
/**
 * main - Entry point
 * Description: This is a test file to test the correct output of velocity function.
 * Return: Always 0 on success
 */

int main(void)
{
    int score = 0;

    // char *filename = "scores.txt";
    // FILE *fd;
    double exp_val_1 = 700;
    double exp_val_2 = 0;
    double p = 1000, t = 0.35, t2 =0, r = 2;
    double actual_1 = simple(simple_interest(p, t, r));
    double actual_2 = simple(simple_interest(p, t2, r));

    score = 0;
    score += check_value("Test-2",
        (TaggedValue){TYPE_DOUBLE, &exp_val_1},
        (TaggedValue){TYPE_DOUBLE, &actual_1});
    score += check_value("Test-3",
    (TaggedValue){TYPE_DOUBLE, &exp_val_2},
    (TaggedValue){TYPE_DOUBLE, &actual_2});
    
    printf("SCORE: %d\n", score);

    // fd = fopen(filename, "a");
    // if (fd == NULL)
    // {
    //     fprintf(stderr, "Unable to open file: <%s>", filename);
    // }
    // else
    // {
    //     fprintf(fd, "%-*f\n", SPACE, score);
    // }
    return (0);
}
