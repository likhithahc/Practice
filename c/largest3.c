#include<stdio.h>
int main() {
    int a, b, c;
    printf("Enter three numbers: \n");
    if(scanf("%d %d %d", &a, &b, &c)!= 3){
        printf("Enter 3 numbers");
        return 1;
    }

    if(a==b && b==c) {
        printf("All are equa\n");
    }
    else if(a>=b && a>=c) {
        printf("%d is the largest\n", a);
    }
    else if(b>=a && b>=c) {
        printf("%d is the largest\n", b);
    }
    else {
        printf("%d is the largest\n", c);
    }
    
    return 0;
}