#include<stdio.h>
int main() {
	int marks;
	printf("Enter the marks: \n");
	if(scanf("%d", &marks) != 1)	{
		printf("Invalid marks\n");
		return 2;
	}

	if(marks < 0 || marks > 100) {
		printf("Invalid marks\n");
		return 1;
	}
	else if(marks>=90) {
		printf("Grade A\n");
	}
	else if(marks>=75) {
		printf("Grade B\n");
	}
	else if(marks>=60) {
		printf("Grade C\n");
	}
	else if(marks>=40) {
		printf("Grade D\n");
	}
	else {
		printf("Grade F\n");
	}
	return 0;
}
