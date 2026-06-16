#include<stdio.h>
float square(float a)
{
	float b;
	b=a*a;
	return(b);
}
int main()
{
	float a,b;
	printf("enter the num");
	scanf("%f",&a);
	b= square(a);
	printf("square of %f is %f\n",a,b);
	return 0;
}

