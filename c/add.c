// add.c - reads two numbers and prints their sum

#include <stdio.h>
int main() {
	int a, b;
	printf("Enter two numbers");
	scanf("%d %d", &a, &b);

	int sum = a + b;
	printf("sum = %d\n", sum);
	return 0;
}
