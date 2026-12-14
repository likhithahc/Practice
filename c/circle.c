#include <stdio.h>
int main() {
	float r;
	printf("Enter the radius: ");
	scanf("%f", &r);

	double a = 3.14159*r*r;
	printf("area = %lf\n", a);
	return 0;
}
