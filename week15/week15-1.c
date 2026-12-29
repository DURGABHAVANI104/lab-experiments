#include<stdio.h>

int main()
{
    FILE *fp;
    char text[100];

    fp = fopen("sample.txt", "w");

    printf("Enter text: ");
    scanf(" %99[^\n]", text);

    fprintf(fp, "%s", text);

    fclose(fp);

    fp = fopen("sample.txt", "r");

    printf("\nFile Contents:\n");

    while(fgets(text, sizeof(text), fp) != NULL)
    {
        printf("%s", text);
    }

    fclose(fp);

    return 0;
}
