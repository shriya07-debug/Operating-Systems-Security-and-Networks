#include <stdio.h>

int main(){
	//create a matrix with 2 rows and 3 columns
	int matrix[2][3] = {
		{101, 102, 103}, //row 0
		{201, 202, 203}
	};

	int val = matrix [1][1];
	printf("The value at matrix[1][1] is: %d\n", val);

	matrix [0][2] = 999;
	printf("The new value at matrix[0][2] is : %d\n", matrix[0][2]);

	return 0;


}
