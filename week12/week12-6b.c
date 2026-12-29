#include<stdio.h>

int main()
{
    char str[50], temp;
    int i, j;

    printf("Enter a string: ");
    scanf("%s", str);

    i = 0;
    j = 0;

    while(str[j] != '\0')
        j++;

    j--;

    while(i < j)
    {
        temp = str[i];
        str[i] = str[j];
        str[j] = temp;

        i++;
        j--;
    }

    printf("Reverse string = %s", str);

    return 0;
}
