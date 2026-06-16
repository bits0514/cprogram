#include<stdio.h>
void primefactors(int a)
{
	int b=2;
	while(a>1)
	{
		if(a%b==0){
			printf("%d \n",b);
			a=a/b;
		}
		else
	    {
	    	b++;
		}
	}
	
}
int main()
{
	int n;
	printf("enter the num");
	scanf("%d",&n);
	primefactors(n);
	return 0;
}
