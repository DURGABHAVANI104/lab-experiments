#include<stdio.h>
#include<stdlib.h>

int main(int argc, char *argv[])
{
    int a, b, c, total;

    if(argc != 5)
    {
        printf("Usage: student name mark1 mark2 mark3");
        return 1;
    }

    printf("Student Name: %s\n", argv[1]);

    a = atoi(argv[2]);
    b = atoi(argv[3]);
    c = atoi(argv[4]);

    total = a + b + c;

    printf("Marks 1: %d\n", a);
    printf("Marks 2: %d\n", b);
    printf("Marks 3: %d\n", c);

    printf("Total Marks: %d\n", total);

    return 0;
}
