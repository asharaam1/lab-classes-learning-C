
#include <stdio.h>
main()
{
	int rows, i, j, space;

	printf("Enter the Num of rows for Diamond: ");
	scanf("%d", &rows);
	space = rows - 1;

	// Upper half of Diamond
	for (i = 0; i < rows; i++)
	{
		for (j = 0; j < space; j++)
		{
			printf(" ");
		}

		for (j = 0; j <= i; j++)
		{
			printf("* ");
		}

		printf("\n");
		space--;
	}

	space = 0;

	// Lower Half of Diamond
	for (i = rows - 1; i >= 0; i--)
	{
		for (j = 0; j < space; j++)
		{
			printf(" ");
		}

		for (j = 0; j <= i; j++)
		{
			printf("* ");
		}

		printf("\n");
		space++;
	}

	return 0;
}
