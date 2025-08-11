//Right Angle Triangle
#include<stdio.h>
int main()
{
	int rows, a, b;
	printf("Enter the Num of rows for the Right Angle Triangle: ");
	scanf("%d",&rows);
	
	for(a=0; a<=rows; a++)
	{
		for(b=0; b<=a; b++)
		{
			printf("* ");
		}
		
		printf("\n");
	}
	
	return 0;
}
