#include<stdio.h>
int main()
{
	int a,b;
	printf("enter two num");
	scanf("%d%d",&a,&b);
	int c=a;
	a=b;
	b=c;
	printf("after swaping a=%d and b=%d",a,b);
	return 0;
}
