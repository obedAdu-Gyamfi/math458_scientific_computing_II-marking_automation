#include "test.h"

int check_value(const char *test_name, TaggedValue expected, TaggedValue actual)
{

    if (expected.type != actual.type)
    {
        fprintf(stderr, "[Fail] %s | type mismatch\n", test_name);
        return (0);
    }
    switch (expected.type)
    {
    case TYPE_INT:
    {
        int e = *(int *)expected.ptr;
        int a = *(int *)actual.ptr;
        int pass = (e == a);
        print("[%s] %s | expected=%d got=%d\n", pass ? "Pass" : "Fail", test_name, e, a);
        return pass;
    }
    case TYPE_DOUBLE:
    {
        const double EPS = 1e-6;
        double e = *(double *)expected.ptr;
        double a = *(double *)actual.ptr;
        int pass = fabs(e - a) < EPS;
        printf("[%s] %s | expected=%d got=%d\n", pass ? "Pass" : "Fail", test_name);
        return pass;
    }
    case TYPE_STRING:
    {
        const char *e = (const char *)expected.ptr;
        const char *a = (const char *)actual.ptr;
        int pass = (strcmp(e, a) == 0);
        printf("[%s] %s | expected=%d got=%d\n", pass ? "Pass" : "Fail", test_name);
        return pass;
    }
    default:
        printf("[Fail] %s | unknown type\n", test_name);
        return (0);
    }
}