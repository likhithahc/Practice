#include <stdio.h>
int main()
{
	int i;
	int values[5];
	double average;

	printf("Enter the numbers: ");
	for (i = 0; i < 5; i++)
	{
		scanf("%d", &values[i]);
	}

	int min = values[0], max = values[0];
	int sum = 0;

	for (i = 0; i < 5; i++)
	{
		if (max < values[i])
		{
			max = values[i];
		}
	}
	printf("Max = %d\n", max);

	for (i = 0; i < 5; i++)
	{
		if (min > values[i])
		{
			min = values[i];
		}
	}
	printf("Min = %d\n", min);

	int count = 0;
	for (i = 0; i < 5; i++)
	{
		sum += values[i];
		count++; // count += 1
	}
	average = (double)sum / count;
	printf("Average = %lf\n", average);

	return 0;
}