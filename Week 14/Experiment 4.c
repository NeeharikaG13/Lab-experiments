#include <stdio.h>

union Data
{
    int i;
    char ch;
    float f;
};

int main()
{
    union Data d;

    printf("Enter an integer: ");
    scanf("%d", &d.i);
    printf("Integer value = %d\n", d.i);

    printf("\nEnter a character: ");
    scanf(" %c", &d.ch);
    printf("Character value = %c\n", d.ch);

    printf("\nEnter a float value: ");
    scanf("%f", &d.f);
    printf("Float value = %.2f\n", d.f);

    printf("\nSize of union = %zu bytes", sizeof(d));

    return 0;
}
