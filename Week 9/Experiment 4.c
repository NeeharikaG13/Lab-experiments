#include <stdio.h>
#include <string.h>

int main()
{
    char binary[100];
    int i, carry = 1;

    printf("Enter a binary number: ");
    scanf("%99s", binary);

    for (i = 0; binary[i] != '\0'; i++)
    {
        if (binary[i] != '0' && binary[i] != '1')
        {
            printf("Invalid binary number");
            return 0;
        }
    }

    for (i = 0; binary[i] != '\0'; i++)
    {
        if (binary[i] == '0')
            binary[i] = '1';
        else
            binary[i] = '0';
    }

    for (i = strlen(binary) - 1; i >= 0; i--)
    {
        if (carry == 1)
        {
            if (binary[i] == '1')
            {
                binary[i] = '0';
            }
            else
            {
                binary[i] = '1';
                carry = 0;
            }
        }
    }

    printf("2's Complement = %s", binary);

    return 0;
}
