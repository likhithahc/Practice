#include <stdio.h>
int main() {
	float c, f;
	printf("Enter temp in Celsius: ");
	scanf("%f", &c);
	
	f = c*9/5 + 32;
	printf("The temp in Fahrenheit is %.2f\n", f);
	return 0;
}
