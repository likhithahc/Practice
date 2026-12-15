#include<stdio.h>
int main() {
	float a, b;
	printf("Enter the numbers: ");
	if (scanf("%f %f", &a, &b) != 2) {
		printf("Please enter 2 numbers\n");
		return 1;
	}
	if(a<b) {
		printf("%g is smaller than %g\n", a , b);
	}
	else if(a>b) {
		printf("%g is greater than %g\n", a, b);
	}
	else {
		printf("Both are equal\n");
	}
	return 0;
}
