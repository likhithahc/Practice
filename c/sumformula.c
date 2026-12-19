#include<stdio.h>
int main(){
    long long  num;
    long long int sum = 0;
    printf("Enter the number: ");
    scanf("%lld", &num);
    sum = num*(num+1)/2;
    printf("sum = %lld\n", sum);
    return 0;
}
