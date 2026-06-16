#include<stdio.h>
int main(){
	int n,i;
	printf("enter the num");
	scanf("%d",&n);
	i=1;
	while(i<=n){
		if(i%3==0&&i%5==0){
	    	printf(" %d\n",i);
		}
		i++;
	}
//	printf("the fact is %d",f);
}
