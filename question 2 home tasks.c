#include<stdio.h>
int main(){
	int pics[2][12];
	int i,j;
	for(i=0;i<=1;i++){
		for(j=0;j<=11;j++){
			int n;
			printf("Enter the amount of photoes you camptured in %d year, %d month: ",i+1,j+1);
			scanf("%d",&pics[i][j]);
		}
	}
	
	for(i=0;i<=1;i++){
		for(j=0;j<=11;j++){
			printf(" %d year , %d month , %d pics : \n",i+1,j+1,pics[i][j]);
			
		}
	}
	return 0;
}
