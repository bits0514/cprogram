#include<stdio.h>
int main()
{
	int n,sum=0;
	printf("enter the limit");
	scanf("%d",&n);
	int i=1;
	while(i<=n)
	{
		if(i%5==0)
		{
			printf("%d\n",i);
			sum=sum+i;
		}
		i++;
	}
	printf("the sum is %d",sum);
	return 0;
}
