#include <stdlib.h>
#include "../include/calculator.h"

double add(double a, double b)
{
    return a + b;
}

double subtract(double a, double b)
{
    return a - b;
}

double multiply(double a, double b)
{
    return a * b;
}

int divide(double a, double b, double *result)
{
    if (result == NULL)
    {
        return FAILURE;
    }

    if (b == 0.0)
    {
        return FAILURE;
    }

    *result = a / b;

    return SUCCESS;
}
