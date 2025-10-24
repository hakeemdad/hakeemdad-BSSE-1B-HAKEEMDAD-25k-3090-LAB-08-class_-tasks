#include<stdio.h>
int main(){
	int i,j,n,mul=0;
	printf("Multiflication Table \n Enter a Number: ");
	scanf("%d",&n);
	
	for(i=1;i<=n;i++){
		printf("\n%d: ",i);
		for(j=1;j<=10;j++){
		mul = i*j;
		
		printf("%4d ",mul);
		}
		
	}
	

	return 0;
}
