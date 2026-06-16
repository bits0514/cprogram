#include<stdio.h>
int main()
{
	int n;
	printf("enter the limit");
	scanf("%d",&n);
	int i;
	int sum=1;
	for (i=2;i<=n/2;i++)
	{
		if(n%i==1)
		{
		//	sum=sum+i;
			printf("the num is prime");
			break;
		}
	/*	{
			sum=sum+i;
		}*/
	//	sum=sum+n;
	}
	return 0;
}
