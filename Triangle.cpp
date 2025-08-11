#include<stdio.h>
int main()
{
	int rows, a, b;
	printf("Enter the Num of rows for Rectangle: ");
	scanf("%d",&rows);
	
	for(a=rows; a>=0; a--)
	{
		for(b=0; b<a; b++)
		{
			printf("* ");
		}
		
		printf("\n");
	}
	
	return 0;
}
