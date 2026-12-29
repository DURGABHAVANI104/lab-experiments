#include<stdio.h>

int main(int argc, char *argv[])
{
    FILE *fp1, *fp2, *fp3;
    int ch;

    if(argc != 4)
    {
        printf("Enter three file names");
        return 1;
    }

    fp1 = fopen(argv[1], "r");
    fp2 = fopen(argv[2], "r");
    fp3 = fopen(argv[3], "w");

    if(fp1 == NULL || fp2 == NULL || fp3 == NULL)
    {
        printf("File cannot be opened");
        return 1;
    }

    while((ch = fgetc(fp1)) != EOF)
    {
        fputc(ch, fp3);
    }

    while((ch = fgetc(fp2)) != EOF)
    {
        fputc(ch, fp3);
    }

    printf("Files merged successfully");

    fclose(fp1);
    fclose(fp2);
    fclose(fp3);

    return 0;
}
