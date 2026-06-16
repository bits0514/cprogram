#include<stdio.h>
void fun(int *x,int *y)
{
	*x=*x ;
	*y=*y ;
	printf("x=%d y=%d\n",x,y);
}
int main()
{
	int a=6,b=10;
	fun(&a,&b);
	printf("a=%d b=%d\n",a,b);
	return 0;
}
