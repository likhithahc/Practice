#include<stdio.h>
int main(){
    int num, i;
    int sum = 0;
    printf("Enter the number: ");
    scanf("%d", &num);
    for(i=num ; i >= 1 ; i--){
        sum += i;
    }
    printf("sum = %d\n", sum);
    return 0;
}
