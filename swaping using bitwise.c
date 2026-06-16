#include<stdio.h>
int main()
{
	int a,b;
	printf("enter two num");
	scanf("%d%d",&a,&b);
	printf("value of a=%d and b=%d before swaping\n",a,b);
	a=a^b;
	b=a^b;
	a=a^b;
	printf("value of a =%d and b =%d after swaping",a,b);
	return 0;
}
