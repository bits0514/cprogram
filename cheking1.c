#include<stdio.h>
int main()
{
	float p=23.53;
	int *q, **r;
	q=&p;
	r=&q;
	printf("%d%d\n",*q,**r);
	return 0;
}
