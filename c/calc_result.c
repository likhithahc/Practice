#include<stdio.h>
int main(){
	char operator;
	double n1, n2;
	double result;
	printf("Enter the expression:\n");

	if(scanf("%lf %c %lf", &n1, &operator, &n2) != 3){
		printf("Invalid expression\n");
		return 1;
	}
	
	printf(" The entered expression is: %lf %c %lf\n", n1, operator, n2);

	switch (operator){
		case '+':
		result = n1+n2;
		break;

		case '-':
		result = n1-n2;
		break;

		case '*':
		result = n1*n2;
		break;

		case '/':
		if(n2 == 0){
			printf("Cannot divide by zero\n");
			return 3;
		}
		else{
			result = n1/n2;
		}
		break;

		default:
		printf("error\n");
		return 2;

		}
		printf("%.1lf\n", result);
		return 0;
	}