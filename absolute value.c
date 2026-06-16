#include<stdio.h>
int main()
{
	int a;
	printf("enter a num");
	scanf("%d",&a);
	if(a<0)
	{
		a=(-1)*a;
	}
	printf("absolute value of a = %d",a);
	return 0;
}
