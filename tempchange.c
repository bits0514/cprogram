#include<stdio.h>
int main()
{
	float C;
	printf("enter the temp in celsius");
	scanf("%f",&C);
	float F=((C*9)/5+32);
	printf("temp in fahrentheit = %f",F);
	return 0;
}
