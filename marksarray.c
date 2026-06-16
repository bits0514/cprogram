#include<stdio.h>
int main()
{
	int arr[10];
	int i;
	for(i=0;i<10;i++)
	{
    	printf("enter the element %d\n:",i+1);
    	scanf("%d",&arr[i]);
    }
    for(i=0;i<10;i++)
    {
    	if(arr[i]<35)
    	{
    		printf("%d\n",i);
		}
	}
	return 0;
}
