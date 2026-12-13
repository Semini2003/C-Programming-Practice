
#include <stdio.h>

int main()
{
    int num1, num2, choice;

    do
    {
        printf("\n===== SIMPLE CALCULATOR =====\n");

        printf("1. Addition (+)\n");
        printf("2. Subtraction (-)\n");
        printf("3. Multiplication (*)\n");
        printf("4. Division (/)\n");
        printf("5. Exit\n");
        printf("6. Modulus (%%)\n");

        printf("Enter your choice: ");
        scanf("%d", &choice);

        if ((choice >= 1 && choice <= 4) || choice == 6)
        {
            printf("Enter first number: ");
            scanf("%d", &num1);

            printf("Enter second number: ");
            scanf("%d", &num2);
        }

        switch (choice)
        {
            case 1:
                printf("Result = %d\n", num1 + num2);
                break;

            case 2:
                printf("Result = %d\n", num1 - num2);
                break;

            case 3:
                printf("Result = %d\n", num1 * num2);
                break;

            case 4:
                if (num2 != 0)
                {
                    printf("Result = %.2f\n", (float)num1 / num2);
                }
                else
                {
                    printf("Cannot divide by zero!\n");
                }
                break;

            case 5:
                printf("Thank you for using Calculator!\n");
                break;

            case 6:
                if (num2 != 0)
                {
                    printf("Result = %d\n", num1 % num2);
                }
                else
                {
                    printf("Cannot calculate modulus with zero!\n");
                }
                break;

            default:
                printf("Invalid choice!\n");
        }

    } while (choice != 5);

    return 0;
}
