#include<stdio.h>
int calsum(int a,int b,int c)
{
	int d;
	d=a+b+c;
	return(d);
}
int main()
{
	int a,b,c,sum;
	printf("enter any three num");
	scanf("%d%d%d",&a,&b,&c);
	sum=calsum(a,b,c);
	printf("sum=%d",sum);
	return 0;
}
