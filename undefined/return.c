#include <stdio.h>
#include <unistd.h>

int main()
{
	printf("Processing...");
	fflush(stdout);
	sleep(2);

	printf("\rDone!        \n");
	return 0;
}
