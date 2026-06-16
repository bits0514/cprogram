#include<stdio.h>
int main()
{
	int n ,i ;
	printf("enter the array size");
	scanf("%d",&n);
	int arr[n];
	for(i=0;i<=n-1;i++)
	{
		printf("element num %d :",i+1);
		scanf("%d",&arr[i]);
	}
	for(i=0;i<=n-1;i++)
	{
		if(i%2!=0)
		{
			arr[i]=arr[i]*2;
		}
		else
		{
			arr[i]=arr[i]+10;
		}
	}
	for(i=0;i<=n-1;i++)
	{
		printf(" %d ",arr[i]);
	}
	return 0;
}
