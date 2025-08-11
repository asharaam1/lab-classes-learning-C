#include <stdio.h>

main (){
	int a=0;
	printf("type in a phrase:\n");
	while (getchar()!='\n')
	a++;
	printf("\n character is a %d",a);
}
