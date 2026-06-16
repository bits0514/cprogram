#include<stdio.h>
int main(){
	char ch;
	printf("enter the num");
	scanf("%c",&ch);
	if(ch>='A'&&ch<='Z')
	{
		printf("%c is upper case alphabet",ch);
	}
	else if (ch>='a'&&ch<='z')
	{
		printf("%c is lower case alphabet",ch);
	}
	else 
	{
		printf("%c is not a alphabet",ch);
	}
	return 0;
}
