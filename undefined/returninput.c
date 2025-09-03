#include <stdio.h>
#include <string.h>

int main()
{
	char name[50];
	int lname;

	char question[] = "Tell me your name: ";
	int lquestion = strlen(question);

	char answer[] = "Well done ";
	int lanswer = strlen(answer);

	printf("%s", question);
	fgets(name, sizeof(name), stdin);
	lname = strlen(name) - 1;
	name[lname] = '\0';

	int ltotal = lquestion + lname;
	int lleft = ltotal - (lanswer + lname);

	printf("\r%s%s.\n", answer, name);

	return 0;
}

// "Tell me your name: " <19> <18>
// "Well done ." <10> <9>

// "Haryansyah\n" strlen <11> <10>
// (strlen(name) - 2)
