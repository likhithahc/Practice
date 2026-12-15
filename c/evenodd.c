#include <stdio.h> 
int main() {
	int num, remainder;
	printf("Enter the number: ");
	scanf("%d", &num);
	remainder = num % 2;
	if(remainder != 0) {
		printf("The number is odd\n The remainder is %d\n", remainder);
	}
	else {
		printf("The number is even\n");
	}
	return 0;
} 

