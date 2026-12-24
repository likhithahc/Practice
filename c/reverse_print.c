#include<stdio.h>
int main(){
    int num;
    int last, rev = 0;
    printf("Enter a number: ");
    scanf("%d", &num);

    if(num < 0){
            num = num * -1;
            printf("-");
        }

    do{
        
        last = num % 10;
        printf("%d", last);
        //rev = rev * 10 +last;
        num = num / 10;
    } while( num != 0);
    printf("\n");

    return 0;
}