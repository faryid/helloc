#include <stdio.h>

int main()
{
	char c = 'c';
	char *ptrc = &c;
	printf("%c in %p\n", c, ptrc);
	printf("%c in %x\n", *ptrc, ptrc);
	return 0;
}
