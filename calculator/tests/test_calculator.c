#include <stdio.h>
#include <math.h>
#include <stddef.h>

#include "../include/calculator.h"

#define EPSILON 0.0001

static int passed = 0;
static int failed = 0;

#define ASSERT_DOUBLE_EQUAL(expected, actual)              \
do                                                         \
{                                                          \
    if (fabs((expected) - (actual)) < EPSILON)             \
    {                                                      \
        passed++;                                          \
    }                                                      \
    else                                                   \
    {                                                      \
        failed++;                                          \
        printf("FAIL Line %d\n", __LINE__);                \
    }                                                      \
} while (0)

#define ASSERT_EQUAL(expected, actual)                     \
do                                                         \
{                                                          \
    if ((expected) == (actual))                            \
    {                                                      \
        passed++;                                          \
    }                                                      \
    else                                                   \
    {                                                      \
        failed++;                                          \
        printf("FAIL Line %d\n", __LINE__);                \
    }                                                      \
} while (0)

static void test_add(void)
{
    ASSERT_DOUBLE_EQUAL(15.0, add(10.0, 5.0));
    ASSERT_DOUBLE_EQUAL(0.0, add(-5.0, 5.0));
}

static void test_subtract(void)
{
    ASSERT_DOUBLE_EQUAL(5.0, subtract(10.0, 5.0));
    ASSERT_DOUBLE_EQUAL(-10.0, subtract(-5.0, 5.0));
}

static void test_multiply(void)
{
    ASSERT_DOUBLE_EQUAL(50.0, multiply(10.0, 5.0));
    ASSERT_DOUBLE_EQUAL(-25.0, multiply(-5.0, 5.0));
}

static void test_divide(void)
{
    double result;

    ASSERT_EQUAL(SUCCESS, divide(10.0, 5.0, &result));
    ASSERT_DOUBLE_EQUAL(2.0, result);

    ASSERT_EQUAL(FAILURE, divide(10.0, 0.0, &result));
    ASSERT_EQUAL(FAILURE, divide(10.0, 5.0, NULL));
}

int main(void)
{
    test_add();
    test_subtract();
    test_multiply();
    test_divide();

    printf("\n====================\n");
    printf("Passed : %d\n", passed);
    printf("Failed : %d\n", failed);
    printf("====================\n");

    return (failed == 0) ? 0 : 1;
}
