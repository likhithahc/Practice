#include<stdio.h>
int is_prime(int n);

int main(){
    int num;
    int result;
    printf("Enter a number: ");
    scanf("%d", &num);
    result = is_prime(num);

    if(result == 1){
        printf("Prime number\n");
    }
    else{
        printf("not a prime number\n");
    }

    return 0;
}

int is_prime(int n){
    int i;
    if((n==0 || n==1) || n<0){
    return 0;
    }

    for(i=2; i*i<=n; i++){
        if(n % i == 0){
        return 0;
        }
    }
    return 1;
}
