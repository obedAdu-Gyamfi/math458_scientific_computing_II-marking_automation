#ifndef TEST_H
#define TEST_H

#include <stdio.h>
#include <stddef.h>
#include <unistd.h>
#include <fcntl.h>
#include <stdlib.h>
#include <math.h>
#include <string.h>

#define SPACE 15
#define TEST_BYTES 10
#define AND &&

#define assert(expr)                                                             \
    do                                                                           \
    {                                                                            \
        if (!(expr))                                                             \
        {                                                                        \
            fprintf(stderr, "Fail: [%s] (%s: %d)\n", #expr, __FILE__, __LINE__); \
            exit(1);                                                             \
        }                                                                        \
    } while (0)


typedef enum
{
    TYPE_INT,
    TYPE_DOUBLE,
    TYPE_STRING
} ValueType;
typedef struct
{
    ValueType type;
    void *ptr;
} TaggedValue;

ssize_t read_text(const char *filename, size_t letters);

int check_value(const char *test_name, TaggedValue expected, TaggedValue actual);
char *check_grade_status(double mark);
char *check_mark(double mark);

#endif