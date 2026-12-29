#include<stdio.h>

union data
{
    int i;
    char ch;
    float f;
};

int main()
{
    union data d;

    printf("Enter integer value: ");
    scanf("%d", &d.i);

    printf("Integer value = %d\n", d.i);

    printf("\nEnter character: ");
    scanf(" %c", &d.ch);

    printf("Character value = %c\n", d.ch);

    printf("\nEnter float value: ");
    scanf("%f", &d.f);

    printf("Float value = %.2f\n", d.f);

    printf("\nAfter storing all values:\n");

    printf("Float = %.2f\n", d.f);

    return 0;
}
