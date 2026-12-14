#include <stdio.h>

int jode (int a, int b){
	return a + b;
}

int ghataune (int a, int b){
	return a - b;
}

int multiply (int a, int b){
	return a * b;
}

int divide (int a, int b){
	return a/b;
}


int main(){

	int jod = jode(18334,1456);
	int ghatau = ghataune(15896,10834);
	int mult = multiply(157380, 187390);
	int div = divide(13623, 18630);

	printf("The sum is: %d\n", jod);
	printf("The difference is: %d\n", ghatau);
	printf("The product is: %d\n", mult);
	printf("The division is: %d\n", div);

	return 0;

}
