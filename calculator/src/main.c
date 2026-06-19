#include <stdio.h>
#include <stdlib.h>

#include "../include/calculator.h"

static void display_menu(void)
{
    printf("\n=========================\n");
    printf("      CALCULATOR\n");
    printf("=========================\n");
    printf("1. Add\n");
    printf("2. Subtract\n");
    printf("3. Multiply\n");
    printf("4. Divide\n");
    printf("5. Exit\n");
}

static void clear_buffer(void)
{
    int c;

    while ((c = getchar()) != '\n' && c != EOF)
    {
    }
}

int main(void)
{
    int choice;
    double num1;
    double num2;
    double result;

    while (1)
    {
        display_menu();

        printf("Enter choice: ");

        if (scanf("%d", &choice) != 1)
        {
            printf("Invalid input\n");
            clear_buffer();
            continue;
        }

        if (choice == 5)
        {
            printf("Goodbye\n");
            break;
        }

        printf("Enter first number: ");

        if (scanf("%lf", &num1) != 1)
        {
            printf("Invalid input\n");
            clear_buffer();
            continue;
        }

        printf("Enter second number: ");

        if (scanf("%lf", &num2) != 1)
        {
            printf("Invalid input\n");
            clear_buffer();
            continue;
        }

        switch (choice)
        {
            case 1:
                result = add(num1, num2);
                break;

            case 2:
                result = subtract(num1, num2);
                break;

            case 3:
                result = multiply(num1, num2);
                break;

            case 4:
                if (divide(num1, num2, &result) != SUCCESS)
                {
                    printf("Division by zero\n");
                    continue;
                }
                break;

            default:
                printf("Invalid choice\n");
                continue;
        }

        printf("Result = %.2f\n", result);
    }

    return 0;
}
