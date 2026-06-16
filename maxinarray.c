#include<stdio.h>
int main()
{
	int n,i,p=1,sum =0;
	printf("size of array :");
	scanf("%d",&n);
	int arr[n];
	for(i=0;i<=n-1;i++)
	{
		printf("element num is %d :",i+1);
		scanf("%d",&arr[i]);
	}
	int max=-1;
	for(i=0;i<=n-1;i++)
	{
		if(max<arr[i])
		{
			max=arr[i];
		}
	}
	printf("max is %d",max);
	return 0;
}
