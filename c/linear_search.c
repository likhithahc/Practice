#include <stdio.h>
int linear_search(const int values[], int n, int key);

int main()
{
	int i, n;
    int key;
	printf("How many numbers: ");
	if (scanf("%d", &n) != 1 || n<1){
		printf("Please enter a whole number (at least 1)\n");
		return 2;
	}

    int values[n];

    printf("Enter the numbers: ");
	for (i = 0; i < n; i++)
	{
		if (scanf("%d", &values[i]) != 1)
		{
			printf("Please enter correct numbers\n");
			return 1;
		}
	}

    printf("Enter the key to search: ");
    if(scanf("%d", &key) != 1){
        printf("Enter proper key\n");
        return 3;
    }

    int result;
    result = linear_search(values, n, key);
    if(result == -1){
        printf("not found\n");
    }
    else{
        printf("%d is found at %d\n", key, result);
    }

    return 0;
}

int linear_search(const int values[], int n, int key){

    for(int i=0; i<n; i++){
        if(key == values[i]){
            return i;
        }
    }
    return -1;
}

