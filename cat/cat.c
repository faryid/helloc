#include <stdio.h>

int main(int argc, char *argv[])
{
	FILE *file;
	char text[255];

	file = fopen(argv[1], "r");

	while(fgets(text, sizeof(text), file))
	{
		printf("%s", text);		
	}

	fclose(file);
	return 0;
}

// Check whether the argv[1] exists

// Check whether the file given exists
// if (file == NULL)
// {
// 	printf("Not able to open the file.");
// }
