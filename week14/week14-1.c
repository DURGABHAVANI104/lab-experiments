#include<stdio.h>

struct student
{
    int marks[5];
    int total;
    float avg;
};

int main()
{
    struct student s[100];

    int n, i, j;

    printf("Enter number of students: ");
    scanf("%d", &n);

    for(i = 0; i < n; i++)
    {
        s[i].total = 0;

        printf("\nEnter 5 subject marks of student %d:\n", i+1);

        for(j = 0; j < 5; j++)
        {
            scanf("%d", &s[i].marks[j]);

            s[i].total = s[i].total + s[i].marks[j];
        }

        s[i].avg = s[i].total / 5.0;
    }

    printf("\nStudent Details\n");

    for(i = 0; i < n; i++)
    {
        printf("\nStudent %d", i+1);

        printf("\nTotal = %d", s[i].total);
        printf("\nAverage = %.2f\n", s[i].avg);
    }

    return 0;
}
