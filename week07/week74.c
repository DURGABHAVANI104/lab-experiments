#include<stdio.h>

int add(int x, int y)
{
    return x + y;
}

int sub(int x, int y)
{
    return x - y;
}

int mul(int x, int y)
{
    return x * y;
}

float divide(int x, int y)
{
    return (float)x / y;
}

int main()
{
    int a, b, choice;

    do
    {
        printf("\n1.Add 2.Subtract 3.Multiply 4.Divide 5.Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        if(choice >= 1 && choice <= 4)
        {
            printf("Enter two numbers: ");
            scanf("%d %d", &a, &b);
        }

        switch(choice)
        {
            case 1:
                printf("Addition = %d\n", add(a, b));
                break;

            case 2:
                printf("Subtraction = %d\n", sub(a, b));
                break;

            case 3:
                printf("Multiplication = %d\n", mul(a, b));
                break;

            case 4:
                if(b != 0)
                    printf("Division = %.2f\n", divide(a, b));
                else
                    printf("Division by zero is not possible\n");
                break;

            case 5:
                printf("Exit\n");
                break;

            default:
                printf("Invalid choice\n");
        }

    } while(choice != 5);

    return 0;
}
