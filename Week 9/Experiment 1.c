#include <stdio.h>
#include <conio.h>

int main()
{
    int a[50], i, n, min, max;

    // 1. Input the array size
    printf("Enter size of the array : ");
    scanf("%d", &n);

    // 2. Input the array elements
    printf("Enter elements in array : ");
    for(i = 0; i < n; i++)
    {
        scanf("%d", &a[i]);
    }

    // 3. Initialize min and max to the first element
    min = max = a[0];

    // 4. Loop through the rest of the array to compare values
    for(i = 1; i < n; i++)
    {
        if(min > a[i])
            min = a[i];
        if(max < a[i])
            max = a[i];
    }

    // 5. Output the results
    printf("minimum of array is : %d", min);
    printf("\nmaximum of array is : %d", max);

    return 0;
}
