#include<stdio.h>
#include<stdlib.h>

int main()
{
    int *a, n, m, i;

    printf("Enter initial size: ");
    scanf("%d", &n);

    a = (int *)malloc(n * sizeof(int));

    if(a == NULL)
        return 0;

    printf("Enter array elements:\n");

    for(i = 0; i < n; i++)
        scanf("%d", &a[i]);

    printf("Enter new size: ");
    scanf("%d", &m);

    int *temp = (int *)realloc(a, m * sizeof(int));

    if(temp == NULL)
    {
        free(a);
        return 0;
    }

    a = temp;

    printf("Enter new elements:\n");

    for(i = n; i < m; i++)
        scanf("%d", &a[i]);

    printf("Array elements are:\n");

    for(i = 0; i < m; i++)
        printf("%d ", a[i]);

    free(a);

    return 0;
}
