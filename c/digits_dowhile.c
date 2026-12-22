#include<stdio.h>
int main(){
	int num; 
	int count=0;
	printf("enter the number: ");
	scanf("%d", &num);
	do {
		num = num/10;
		count += 1;
	} while(num != 0);
	
	printf("count = %d\n", count);
	return 0;
	}
		
