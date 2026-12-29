#include<stdio.h>
#include<stdlib.h>

int main()
{
    int *roll, *marks;
    int n, i;

    printf("Enter number of students: ");
    scanf("%d", &n);

    roll = (int *)calloc(n, sizeof(int));
    marks = (int *)calloc(n, sizeof(int));

    if(roll == NULL || marks == NULL)
    {
        printf("Memory allocation failed");

        free(roll);
        free(marks);

        return 0;
    }

    printf("Enter roll numbers and marks:\n");

    for(i = 0; i < n; i++)
        scanf("%d %d", &roll[i], &marks[i]);

    printf("\nFailed Students:\n");

    for(i = 0; i < n; i++)
    {
        if(marks[i] < 40)
        {
            printf("Roll No = %d, Marks = %d\n",
                   roll[i], marks[i]);
        }
    }

    free(roll);
    free(marks);

    return 0;
}
