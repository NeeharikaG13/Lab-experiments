#include <stdio.h>
#include <stdlib.h>

struct Student
{
    int rollno;
    char name[50];
    float marks;
};

int main()
{
    struct Student *s;
    int n, i;

    printf("Enter number of students: ");
    scanf("%d", &n);

    s = (struct Student *)calloc(n, sizeof(struct Student));

    if (s == NULL)
    {
        printf("Memory allocation failed");
        return 1;
    }

    for (i = 0; i < n; i++)
    {
        printf("\nEnter details of student %d\n", i + 1);

        printf("Roll number: ");
        scanf("%d", &s[i].rollno);

        printf("Name: ");
        scanf(" %49[^\n]", s[i].name);

        printf("Marks: ");
        scanf("%f", &s[i].marks);
    }

    printf("\nFailed Students List:\n");

    printf("Roll No\tName\tMarks\n");

    for (i = 0; i < n; i++)
    {
        if (s[i].marks < 40)
        {
            printf("%d\t%s\t%.2f\n",
                   s[i].rollno, s[i].name, s[i].marks);
        }
    }

    free(s);

    return 0;
}
