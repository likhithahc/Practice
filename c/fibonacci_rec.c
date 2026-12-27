#include<stdio.h>
int fibonacci(int num);

int main(){
    int n;
    int result;
    printf("Enter a number: ");
    scanf("%d", &n);


    result = fibonacci(n);

    if(result == -1){
        printf("not defined\n");
    }
    else{
        printf("f(%d) = %d\n", n, result);
    }
    
    return 0;
}

int fibonacci(int num){

    if(num < 0){
        return -1;

    }

    if(num ==0){
        return 0;
    }

    else if(num == 1){
        return 1;
    } 

    return (fibonacci (num - 1) + fibonacci (num -2));
}
