#include <stdio.h>

int main()
{
    FILE *fp;
    char filename[100];
    int n, size, ch;

    printf("Enter file name: ");
    scanf("%99s", filename);

    fp = fopen(filename, "r");

    if (fp == NULL)
    {
        printf("File cannot be opened");
        return 1;
    }

    printf("Enter number of characters: ");
    scanf("%d", &n);

    if (n < 0)
    {
        printf("Invalid number");
        fclose(fp);
        return 1;
    }

    fseek(fp, 0, SEEK_END);

    size = ftell(fp);

    if (n > size)
        n = size;

    fseek(fp, size - n, SEEK_SET);

    printf("\nLast %d characters of the file:\n", n);

    while ((ch = fgetc(fp)) != EOF)
    {
        putchar(ch);
    }

    fclose(fp);

    return 0;
}
