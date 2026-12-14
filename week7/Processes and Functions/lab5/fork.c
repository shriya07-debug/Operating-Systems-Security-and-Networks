#include <stdio.h>
#include <unistd.h>
#include <sys/types.h>

int main() {
	printf("before fork | my PID : %d\n", getpid());

	fork();

	printf("after fork | my PID: %d\n", getpid());

	return 0;
}
