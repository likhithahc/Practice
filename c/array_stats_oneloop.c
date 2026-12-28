#include <stdio.h>
int main()
{
	int i, n;
	printf("How many numbers: ");
	if (scanf("%d", &n) != 1 || n<1){
		printf("Please enter a whole number (at least 1)\n");
		return 2;
	}

	int values[n];
	double average;
	int sum = 0;

	printf("Enter the numbers: ");
	for (i = 0; i < n; i++)
	{
		if (scanf("%d", &values[i]) != 1)
		{
			printf("Please enter correct numbers\n");
			return 1;
		}
	}

	int min = values[0], max = values[0];

	for (i = 0; i < n; i++)
	{

		if (max < values[i])
		{
			max = values[i];
		}

		if (min > values[i])
		{
			min = values[i];
		}

		sum += values[i];
	}

	average = (double)sum / n;
	printf("Max = %d, Min = %d, Average = %lf\n", max, min, average);

	return 0;
}