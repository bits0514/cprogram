#include<stdio.h>
int main()
{
	int a,b,c;
	printf("enter three num");
	scanf("%d%d%d",&a,&b,&c);
	float sum = (a+b+c);
	float avg = sum/3;
	printf("sum = %f\n",sum);
	printf("avg = %f\n",avg);
	return 0;
}
