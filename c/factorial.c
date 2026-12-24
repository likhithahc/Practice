#include<stdio.h>
long long int factorial(int num);

int main(){
    int n;
    printf("Enter the number: ");
    if(scanf("%d", &n) != 1){
        printf("please enter a number\n");
        return 1;
    }
    if(n < 0){
        printf("Enter positive number\n");
        return 2;
    }
    if(n > 20){
        printf("Overflows - Too big, enter a number up to 20\n");
        return 3;
    }

    long long int result = factorial(n);
    printf("%lld\n", result);
    return 0;
}

long long int factorial(int num){
    int i;
    long long int fact = 1;
    for(i=1 ; i<=num; i++){
        fact = fact * i;
    }
    return fact;
}