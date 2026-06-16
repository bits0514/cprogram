#include<stdio.h>
int main()
{
	int num;
	printf("enter num of ele");
	scanf("%d",&num);
	int i,n=0,m=1,l;
	printf("%d %d ",n,m);
	for(i=2;i<=num;i++)
	{
		l=n+m;
		printf("%d ",l);
		n=m;
		m=l;
	}
	return 0;
}
