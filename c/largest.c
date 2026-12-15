#include<stdio.h>
int main() {
	double a, b;
	printf("Enter the numbers: ");
	if (scanf("%lf %lf", &a, &b) != 2) {
		printf("Please enter 2 numbers\n");
		return 1;
	}
	if(a>=b) {
		if(a==b) {
			printf("Both are equal\n");
		}
		else {
			printf("%g is greater than %g\n", a, b);
		}
	}
	else {
		printf("%g is smaller than %g\n", a , b);
	}
	return 0;
}
