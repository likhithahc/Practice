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

    int temp;
    for (i = 0; i < n/2 ; i++)
    {   
        temp = values[i];
        values[i] = values[(n - 1)-i];
        values[(n-1) - i] = temp;   
    }

    for (i = 0; i < n ; i++){
         printf("%d ", values[i]);
    }

    printf("\n");
    return 0;
}