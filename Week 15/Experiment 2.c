#include <stdio.h>

int main()
{
    FILE *fp;
    char text[100], data[100];

    printf("Enter text: ");
    fgets(text, sizeof(text), stdin);

    fp = fopen("data.dat", "wb");

    if (fp == NULL)
    {
        printf("File cannot be opened");
        return 1;
    }

    fwrite(text, sizeof(char), sizeof(text), fp);

    fclose(fp);

    fp = fopen("data.dat", "rb");

    if (fp == NULL)
    {
        printf("File cannot be opened");
        return 1;
    }

    fread(data, sizeof(char), sizeof(data), fp);

    fclose(fp);

    data[99] = '\0';

    printf("\nData read from binary file:\n");
    printf("%s", data);

    return 0;
}
