#include <stdio.h>

int main()
{
    double num;
    double result = 0;
    char operator;

    printf("Enter first number: ");
    scanf("%lf", &result);

    while (1)
    {
        printf("Enter operator (+, -, *, /) or q to quit: ");
        scanf(" %c", &operator);

        if (operator == 'q')
        {
            break;
        }

        printf("Enter number: ");
        scanf("%lf", &num);

        switch (operator)
        {
            case '+':
                result = result + num;
                break;

            case '-':
                result = result - num;
                break;

            case '*':
                result = result * num;
                break;

            case '/':
                if (num == 0)
                {
                    printf("Cannot divide by zero!\n");
                    continue;
                }

                result = result / num;
                break;

            default:
                printf("Invalid operator!\n");
        }

        printf("Current result = %.2f\n", result);
    }

    printf("Final result = %.2f\n", result);

    return 0;
}