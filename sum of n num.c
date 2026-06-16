//sum of n number
#include<stdio.h>
int main()
{
	int n;
	printf("enter num");
	scanf("%d",&n);
	int i,sum=0;
	for(i=0;i<=n;i++)
	{
		sum=sum+i;
	}
	printf("sum of num is %d",sum);
	return 0;
}
