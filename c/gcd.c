#include<stdio.h>
void gcd();

int main(){
gcd();
return 0;
}

void gcd(){
    int n1, n2;
    int i;
    int result = 1;
    printf("Enter 2 numbers: ");
    scanf("%d %d", &n1, &n2);

    if(n1 == 0 && n2==0){
        printf("not defined\n");
        return ;
    }
    
    if(n1 < 0){
        n1 = -1 * n1;
    }
    if(n2 < 0){
        n2 = -1 * n2;
    }

    if(n1 == 0 || n2 == 0){
        if(n1 == 0){
            printf("GCD = %d\n", n2);
        }
        else if(n2 == 0){
            printf("GCD = %d\n", n1);
        }
        return;
    }
    
    for(i=1; i <= n1 && i <= n2; i++){
        if(n1 % i ==0 && n2 % i == 0){
        result = i;
        }
        }
    printf("GCD = %d\n", result);

}
