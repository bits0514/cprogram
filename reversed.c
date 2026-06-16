#include<stdio.h>
int main()
{
	int n,r=0,a;
	printf("enter a num");
	scanf("%d",&n);
	while(n!=0)
	{
		a=n%10;
		r=r*10+a;
		n=n/10;
	}
	printf("reversed of num is %d",r);
	return 0;
}
