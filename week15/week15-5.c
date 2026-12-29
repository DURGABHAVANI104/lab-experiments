#include<stdio.h>

int main()
{
    FILE *fp;
    int ch;

    int lines = 0, words = 0, chars = 0;
    int inword = 0;

    fp = fopen("sample.txt", "r");

    if(fp == NULL)
    {
        printf("File cannot be opened");
        return 1;
    }

    while((ch = fgetc(fp)) != EOF)
    {
        chars++;

        if(ch == '\n')
            lines++;

        if(ch == ' ' || ch == '\n' || ch == '\t')
            inword = 0;

        else if(inword == 0)
        {
            words++;
            inword = 1;
        }
    }

    fclose(fp);

    printf("Number of characters = %d\n", chars);
    printf("Number of words = %d\n", words);
    printf("Number of lines = %d\n", lines);

    return 0;
}
