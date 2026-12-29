#include<stdio.h>

void bubbleSort(int a[], int n);

int main()
{
    int a[10], n, i;

    printf("Enter n value for array: ");
    scanf("%d", &n);

    printf("Enter array elements:\n");

    for(i = 0; i < n; i++)
    {
        scanf("%d", &a[i]);
    }

    bubbleSort(a, n);

    return 0;
}

void bubbleSort(int a[], int n)
{
    int i, j, temp;

    for(i = 0; i < n; i++)
    {
        for(j = 0; j < n-i-1; j++)
        {
            if(a[j] > a[j+1])
            {
                temp = a[j];
                a[j] = a[j+1];
                a[j+1] = temp;
            }
        }
    }

    printf("The sorted array elements are:\n");

    for(i = 0; i < n; i++)
    {
        printf("%d ", a[i]);
    }
}
