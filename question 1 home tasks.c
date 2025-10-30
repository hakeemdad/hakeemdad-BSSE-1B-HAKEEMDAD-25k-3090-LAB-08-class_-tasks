#include<stdio.h>
int main(){
	int array[3][4] ;
	int i,j,sum;
	float avrg;
	for ( i = 0; i<=2 ;i++){
		printf("Enter the marks for class  %d  ",i+1);
		for(j = 0; j<=3 ;j++){
			scanf("%d",&array[i][j]);
		}
	}
	for(i=0;i<=2;i++){
		sum = 0;
		for(j=0;j<=3;j++){
			sum += array[i][j];
			
		}
		avrg = sum / 4.0;
			printf("\nThe averaeg of class %d is %.2f: \n",i+1,avrg);
	}
	
	return 0;
}
