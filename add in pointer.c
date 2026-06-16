#include<stdio.h>
int add(int *a, int *b)
{
	int result;
	result=*a+*b;
	return(result);
}
int main()
{
	int a,b,result;
	printf("first num is :");
	scanf("%d",&a);
	printf("second num is :");
	scanf("%d",&b);
	result=add(&a,&b);
	printf("sum of %d and %d is %d",a,b,result);
	return 0;
}
