#include <stdio.h>
main (){
	
	long number =1;
	long answer;
	while (number !=0)
	{
		printf("\n enter a number:");
		scanf("%d",&number);
		answer=1;
		while(number>1)
		answer = answer*number--;
		printf("factorization is :%d \n",answer);
		
	}
}

