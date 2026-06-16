#include<stdio.h>
int main(){
	int n, i;
	printf("enter the limit");
	scanf("%d",&n);
	for(i=n;i<=n*10;i=i+n){
		printf("%d ",i);
		
	}
	return 0;
}
