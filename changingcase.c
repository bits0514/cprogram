#include<stdio.h>
int main()
{
	int ascii;
	char upr,lwr;
	printf("enter the upper case character");
	scanf("%c\n",&upr);
	ascii=upr+32;
	printf("%c in lower case is %c\n",upr,ascii);
	printf("enter the lower case character");
	scanf("%c\n",&lwr);
	ascii=lwr-32;
	printf("%c in upper case is %c\n",lwr,ascii);
	return 0;
}
