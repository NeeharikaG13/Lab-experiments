#include <stdio.h>
#include <stdlib.h>

int main(int argc, char *argv[])
{
    char name[50];
    float m1, m2, m3, total;

    if (argc != 5)
    {
        printf("Usage: program name mark1 mark2 mark3");
        return 1;
    }

    snprintf(name, sizeof(name), "%s", argv[1]);

    m1 = atof(argv[2]);
    m2 = atof(argv[3]);
    m3 = atof(argv[4]);

    total = m1 + m2 + m3;

    printf("\nStudent Details\n");
    printf("Name: %s\n", name);
    printf("Mark 1: %.2f\n", m1);
    printf("Mark 2: %.2f\n", m2);
    printf("Mark 3: %.2f\n", m3);
    printf("Total Marks: %.2f\n", total);

    return 0;
}
