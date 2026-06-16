#include<stdio.h>
int main()
{
	int n,i;
	printf("size of array :");
	scanf("%d",&n);
	int arr[n];
	for(i=0;i<=n-1;i++)
	{
		printf("element num is %d :",i+1);
		scanf("%d",&arr[i]);
	}
	int sum=0;
	for(i=0;i<=n-1;i++)
	{
		sum =sum+arr[i];
	}
	printf( "sum of ele is %d ",sum);
	return 0;
}
