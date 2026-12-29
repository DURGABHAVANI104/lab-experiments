#include<stdio.h>

void lsr(int a[], int n, int x);

int main()
{
    int a[100], n, i, x;

    printf("Enter the no.of elements of an array: ");
    scanf("%d", &n);

    printf("Enter the array elements:\n");

    for(i = 0; i < n; i++)
    {
        scanf("%d", &a[i]);
    }

    printf("Enter the searching element:\n");
    scanf("%d", &x);

    lsr(a, n, x);

    return 0;
}

void lsr(int a[], int n, int x)
{
    int i, pos = 0;

    for(i = 0; i < n; i++)
    {
        if(x == a[i])
        {
            printf("The Element is found at index position of: %d", i);
            pos = 1;
            break;
        }
    }

    if(pos == 0)
        printf("The searching element is not found");
}
