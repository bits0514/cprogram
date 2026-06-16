#include<stdio.h>
void print_squard(int n)
{
	int i,j;
	for(i=1;i<=n;i++)
	{
		for(j=1;j<=i;j++)
		{
			printf("*");
			//	printf(" ");
		}
		printf("\n");
	}
}
int main()
{
	int n;
	printf("enter the row num");
	scanf("%d",&n);
	print_squard(n);
	return 0;
}
