#include<stdio.h>
int main()
{
	int arr[10];
	int i;
	for(i=0;i<10;i++)
	{
		printf("enter the element : ",i+1);
		scanf("%d",&arr[i]);
	}
	int max=-1;
	for(i=0;i<10;i++)
	{
		if(max<arr[i])
		{
			max=arr[i];
		}
	}
	printf("%d ",max);
	return 0;
}
