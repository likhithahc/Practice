#include<stdio.h>
long long int power(int base, int exponent);

int main(){
    int b, ex;
    long long int result;
    printf("Enter the base and exponent\n");
    if(scanf("%d %d", &b, &ex) != 2){
        printf("Please enter the numbers\n");
        return 1;
    }
    else if(ex < 0){
        printf("can't do negative exponents\n");
        return 2;
    }

    result = power(b, ex);
    printf("%lld", result);
    return 0; 
}

long long int power(int base, int exponent){
    int i = 0;
    long long ans = 1;
    for(i=0; i<exponent; i++){
        ans = ans * base ;
    }
    return ans;
}

