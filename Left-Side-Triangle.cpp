#include<stdio.h>
main ()
{
	 int rows, i, j, space;
	 
	 printf("Enter the Num of rows for Left Side Triangle: ");
	 scanf("%d",&rows);
	 space = rows - 1;
	 
	 
	 for(i=0; i<rows; i++)
	 {
	 	for(j=0; j<space; j++)
	 	{
	 		printf(" ");
		 }
	for(j=0; j<=i; j++)	 
			{
				printf("*");
			}	
	 printf("\n");
	 space--;
	 }
	 
	 space=0;
	 
	 
return 0;
}
