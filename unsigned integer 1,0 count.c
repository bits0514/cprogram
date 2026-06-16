#include<stdio.h>
void count1s0s(int a)
{
	int count0 = 0,count1 = 0;
	while(a>0)
	{
		if(a&1)
		{
			count1++;
		}
		else
		{
			count0++;
		}
		a = a>>1;
	}
	printf("count of 0s in a is %d\n",count0);
	printf("count of 1s in a is %d\n",count1);
}
int main()
{
	int a;
	printf("enter the num");
	scanf("%d",&a);
	count1s0s(a);
	return 0;
}
