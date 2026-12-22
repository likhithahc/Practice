#include<stdio.h>
int main(){
    int num;
    int last, rev = 0;
    printf("Enter a number: ");
    scanf("%d", &num);

    do{
        last = num % 10;
        rev = rev * 10 +last;
        num = num / 10;
    } while( num != 0);

    printf("%d\n", rev);
    return 0;
}