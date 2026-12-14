#include <stdio.h>

int main() {
	char list [3][10] ={
		"Cat",
		"Computer",
		"Dog"
	};
	printf("The word at index 0: %s\n", list[0]);
	printf("The word at index 1: %s\n", list[1]);

	printf("The letter at row 1, col 3 : %c\n", list[1][3]);

	return 0;
}
