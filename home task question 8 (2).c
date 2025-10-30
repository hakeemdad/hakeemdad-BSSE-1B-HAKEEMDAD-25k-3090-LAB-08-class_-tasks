#include<stdio.h>
int main(){
	char a[5][5] = {{'x','o','o','o','o'},{'o','x','o','x','x'},{'x','o','x','o','o'},{'o','x','x','o','x'},{'o','x','o','o','x'}};
	int i,j,studentCount = 0 , emptyCount = 0,totalCount = 0;
	printf("CLASSROOM SEATING CHART\n=========================\n(X = STUDENT, O = EMPTY)\n");
	for( i=0; i<5 ;i++){
		printf("Row %d",i+1);
		for( j=0 ;j<5 ;j++){
			printf("%4c",a[i][j]);
		}
		printf("\n");
	}
	
	for( i=0; i<5 ;i++){
		for( j=0 ;j<5 ;j++){
			totalCount ++;
			if(a[i][j] == 'x'){
				studentCount ++;
			}
			else
				emptyCount ++;
		}
		printf("\n");
	}
	printf("SUMMARY:\n");
	printf("STUDENT SEATED %d\n",studentCount);
	printf("EMPTY DESKS %d\n",emptyCount);
	printf("TOTAL DESKS %d\n",totalCount);
	
}
