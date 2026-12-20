#include<stdio.h>
int main() {
    int num, i;
    int table = 0;
    printf("Enter the number: ");
    scanf("%d", &num);
    for(i=1; i<=10; i++) {
        table += num;
        printf("%d x %d = %d\n", num, i, table);
    }
    return 0;
}