#include<stdio.h>
int main(){
    int num;
    int last, sum = 0;
    printf("Enter a number: ");
    scanf("%d", &num);

    do{
        last = num % 10;
        sum = sum + last;
        num = num / 10;
    } while( num != 0);

    printf("%d\n", sum);
    return 0;
}