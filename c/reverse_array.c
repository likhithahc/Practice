#include <stdio.h>
int main()
{
    int i, n;
    printf("Enter the number of array elements: ");
    scanf("%d", &n);

    int values[n];
    printf("Enter the array elements: ");
    for (i = 0; i < n; i++)
    {
        scanf("%d", &values[i]);
    }

    for (i = i - 1; i >= 0; i--)
    {
        printf("%d ", values[i]);
    }
    printf("\n");
    return 0;
}