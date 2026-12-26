#include<stdio.h>
int gcd(int n1, int n2);

int main(){
    int num1, num2;
    int result;
    printf("Enter the numbers: ");
    scanf("%d %d", &num1, &num2);
    result = gcd(num1, num2);
    printf("GCD = %d\n", result);
    return 0;
}

int gcd(int n1, int n2){
    int temp;
    
    while(n2 != 0){
            temp = n1%n2;
            n1 = n2;
            n2 = temp;
    }
    return n1;
}