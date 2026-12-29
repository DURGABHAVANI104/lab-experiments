#include<stdio.h>
#include<string.h>

int main()
{
    FILE *fp;
    char text[100];

    printf("Enter text: ");
    scanf(" %99[^\n]", text);

    fp = fopen("data.dat", "wb");

    fwrite(text, sizeof(char), strlen(text)+1, fp);

    fclose(fp);

    fp = fopen("data.dat", "rb");

    fread(text, sizeof(char), sizeof(text), fp);

    printf("\nFile Contents:\n");
    printf("%s", text);

    fclose(fp);

    return 0;
}
