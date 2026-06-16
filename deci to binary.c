#include<stdio.h>
void dectobinary(int a)
{
	int b[200];
	int i=0,j;
	printf("binary of a is =");
	while(a>0)
	{
		b[i]=a%2;
		a=a/2;
		i++;
	}
	for(j=i-1;j>=0;j--)
	{
		printf("%d",b[j]);
	}
}
int main()
{
	int a;
	printf("enter the num");
	scanf("%d",&a);
	dectobinary(a);
	return 0;
}
