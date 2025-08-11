#include <stdio.h>
#include <conio.h>
main (){
	
	int m;
	char ch='a';
	for (m=0; m<5; m++)
	{
		printf("type in a letter 'a' to 'e': \n");
		while (( ch= getchar())!='d')
		{
			printf(" sorry,%c is incorrect: \n" ,ch);
			while (getchar() != '\n');
			
		}
		printf(" thats it !\n");
	}
	printf("game is over !\n");
	return 0;
}
