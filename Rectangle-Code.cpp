	
#include<stdio.h>
main ()
{
	 int rows, cols, a, b;
	 
	 printf("Enter the Num of rows for Rectangle: ");
	 scanf("%d",&rows);
	 
	 printf("Enter the Num of columns for Rectangle: ");
	 scanf("%d",&cols);
	 
	 for(a=0; a<rows; a++)
	 
	 {
	 	for(b=0;b<cols;b++)
	 	
	 	{
	 		printf("* ");
		 }
	 printf("\n");
	 }
return 0;
}
