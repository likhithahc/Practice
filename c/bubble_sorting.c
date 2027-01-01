#include <stdio.h>

int main(void) {
    int n;
    int array[100];

    printf("How many numbers? (1 to 100): ");
    if (scanf("%d", &n) != 1 || n < 1 || n > 100) {
        printf("Please enter a number from 1 to 100\n");
        return 1;
    }

    printf("Enter %d numbers: ", n);
    for (int i = 0; i < n; i++) {
        if (scanf("%d", &array[i]) != 1) {
            printf("Please enter only numbers\n");
            return 1;
        }
    }

    // bubble sort
    for (int i = 0; i < n - 1; i++) {              // walks
        for (int j = 0; j < (n - 1) - i; j++) {    // compares in one walk
            if (array[j] > array[j + 1]) {          // left one bigger?
                int temp = array[j + 1];            // swap
                array[j + 1] = array[j];
                array[j] = temp;
            }
        }
    }

    printf("Sorted: ");
    for (int i = 0; i < n; i++) {
        printf("%d ", array[i]);
    }
    printf("\n");

    return 0;
}