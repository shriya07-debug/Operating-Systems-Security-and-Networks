#include <stdio.h>

int main(){
	int numbers[4] = {10, 20, 30, 40};

	//write operations
	numbers[0] = 99;

	//read operations
	int val = numbers[2];

	//outputs
	printf("Modified 1st element: %d\n", numbers[0]);
	printf("Read 3rd elements stored in val: %d\n", val);

	return 0;
}
