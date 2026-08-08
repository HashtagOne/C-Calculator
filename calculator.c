#include <stdio.h>

int main()
{
    float num1;
    float num2;
    float result;
    int choice;
    int again = 1;

    printf("Calculator starting..\n");

    while (again == 1)
    {
        printf("Please input the first number:\n");
        if (scanf("%f", &num1) != 1)
        {
            printf("Invalid input.\n");
            return 0;
        }
        printf("Good, please input the next number:\n");
        if (scanf("%f", &num2) != 1)
        {
            printf("Invalid input.\n");
            return 0;
        }
        printf("Are we:\n1. Adding\n2.Subtracting\n3. Multiplying\n4. Dividing\n");
        if (scanf("%d", &choice) != 1)
        {
            printf("Invalid input.\n");
            return 0;
        }

        switch (choice)
        {
        case 1:
            result = num1 + num2;
            break;
        case 2:
            result = num1 - num2;
            break;
        case 3:
            result = num1 * num2;
            break;
        case 4:
            if (num2 == 0)
            {
                printf("Error: cannot divide by zero.\n");
                return 0;
            }
            result = num1 / num2;
            break;
        }

        printf("Result: %f\n", result);

        printf("Want to calculate again?\n1. Yes\n2. No\n");
        scanf("%d", &again);
        if (again != 1 && again != 2)
        {
            printf("Invalid choice, exiting..\n");
        }
    }
    printf("Thank you for calculating.");
    return 0;
}