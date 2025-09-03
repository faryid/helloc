#include <stdio.h>
#include <string.h>

int main()
{
	char text[255];
	printf("Type any text: ");
	fgets(text, sizeof(text), stdin);
	text[strlen(text) - 1] = '\0'; // Remove lf character.

	printf("%s (%d)\n", text, strlen(text));
	printf("End.\n");
	return 0;
}
