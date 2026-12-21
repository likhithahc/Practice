#include<stdio.h>
int main(){
	int num; 
	int count=0;
	printf("enter the number: ");
	scanf("%d", &num);
	while(num != 0){
		num = num/10;
		count += 1;
		}
	printf("count = %d\n", count);
	return 0;
	}
		
