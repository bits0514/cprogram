#include<stdio.h>
int main()
{
	int n,i;
	printf("enter the array size");
	scanf("%d",&n);
	int arr[n];
	for(i=0;i<n;i++)
	{
    	printf("enter the element %d ",i);
    	scanf("%d",&arr[i]);
    }
    for(i=0;i<n;i++)
    {
    	printf("%d\n",arr[i]+5);
	}
	return 0;
}
