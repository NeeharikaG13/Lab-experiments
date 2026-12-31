#include <stdio.h>

struct Student
{
    int rollno;
    char name[50];
    float marks[5];
    float total;
    float average;
};

int main()
{
    struct Student s[50];
    int n, i, j;

    printf("Enter number of students: ");
    scanf("%d", &n);

    for (i = 0; i < n; i++)
    {
        printf("\nEnter student details:\n");

        printf("Roll number: ");
        scanf("%d", &s[i].rollno);

        printf("Name: ");
        scanf(" %49[^\n]", s[i].name);

        s[i].total = 0;

        printf("Enter marks of 5 subjects:\n");

        for (j = 0; j < 5; j++)
        {
            scanf("%f", &s[i].marks[j]);
            s[i].total += s[i].marks[j];
        }

        s[i].average = s[i].total / 5;
    }

    printf("\nStudent Details\n");

    for (i = 0; i < n; i++)
    {
        printf("\nRoll Number: %d\n", s[i].rollno);
        printf("Name: %s\n", s[i].name);
        printf("Total Marks: %.2f\n", s[i].total);
        printf("Average Marks: %.2f\n", s[i].average);
    }

    return 0;
}
