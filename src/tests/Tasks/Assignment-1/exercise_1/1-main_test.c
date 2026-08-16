#include "../../../../utilities/test.h"
#include "main.h"

// #include "simple_interest.h"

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


    score += check_value("Test-2", (TaggedValue){TYPE_DOUBLE,30}, (TaggedValue){TYPE_DOUBLE, velocity(10, 10, 2)});
    score += check_value("Test-3", (TaggedValue){TYPE_DOUBLE,10}, (TaggedValue){TYPE_DOUBLE,velocity(-10, 10, 2)});
    score += check_value("Test-4", (TaggedValue){TYPE_DOUBLE,-30}, (TaggedValue){TYPE_DOUBLE,velocity(-10, -10, 2)});

    printf("SCORE: %d\n", score);

    // fd = fopen(filename, "a");
    // if (fd == NULL)
    // {
    //     fprintf(stderr, "Unable to open file: <%s>", filename);
    // }
    // else
    // {
    //     fprintf(fd, "%s, %s, %.2f\n", SPACE, score);
    // }

    return (0);
}
