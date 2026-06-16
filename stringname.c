#include<stdio.h>
int main()
{
	int i=0,count=0;
	char name[50];
	fgets(name,50,stdin);
	while(name[i]!=0)
	{
		count++;
		i++;
	}
	//printf("num of character in name are %d",count);
	int j,k;
	for(j=0,k=count-1;j<=k;j++,k--)
	{
		char temp=name[j];
		name[j]=name[k];
		name[k]=temp;
	}
	printf("reverse is %s ",name);
	return 0;
}
