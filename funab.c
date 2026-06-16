#include<stdio.h>
void fun(int b)
{
	b=6;
	printf("%d\n",b);
}
int main()
{
	int a=5;
	fun(a);
	printf("%d\n",a);
	return 0;
}
