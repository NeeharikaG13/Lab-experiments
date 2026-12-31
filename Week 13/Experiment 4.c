#include <stdio.h>
#include <stdlib.h>

int main()
{
    int *ptr, n, newn, i;

    printf("Enter initial number of elements: ");
    scanf("%d", &n);

    ptr = (int *)malloc(n * sizeof(int));

    if (ptr == NULL)
    {
        printf("Memory allocation failed");
        return 1;
    }

    printf("Enter %d elements:\n", n);

    for (i = 0; i < n; i++)
        scanf("%d", &ptr[i]);

    printf("Enter new size: ");
    scanf("%d", &newn);

    int *temp = (int *)realloc(ptr, newn * sizeof(int));

    if (temp == NULL)
    {
        printf("Memory reallocation failed");
        free(ptr);
        return 1;
    }

    ptr = temp;

    if (newn > n)
    {
        printf("Enter additional elements:\n");

        for (i = n; i < newn; i++)
            scanf("%d", &ptr[i]);
    }

    printf("Array elements after realloc:\n");

    for (i = 0; i < newn; i++)
        printf("%d ", ptr[i]);

    free(ptr);

    return 0;
}
