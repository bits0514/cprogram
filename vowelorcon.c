#include<stdio.h>
int main()
{
	char ch;
	printf("enter the alphabet");
	scanf("%c",&ch);
	if(ch=='a'||ch=='e'||ch=='i'||ch=='o'||ch=='u'||ch=='A'||ch=='E'||ch=='I'||ch=='O'||ch=='U')
	{
		printf("the alphabet %c is vowel ",ch);
	}
	else
	{
		printf("the alphabet %c is consonant ",ch);
	}
	return 0;
}
