#include <stdio.h>
main()
{
	char ch;
	do
	{
		printf("\n\n type in a digit from 'a' to 'e':\n");
		while ((ch = getchar()) != 'c')
		{

			printf("\n sorry,%c is incorrect,\n", ch);
			printf("try again \n");
		}
		printf("\n thats it !\n");
		printf("\n play again ? (type 'y' or 'n'):");

	}

	while (getchar() == 'y');
	printf("\n thanks for playing ");
}

// code run in Dev-C++