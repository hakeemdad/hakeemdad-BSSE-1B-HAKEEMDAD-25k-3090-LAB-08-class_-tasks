#include<stdio.h>
int main(){
	int matrix[3][4]={{10,22,35,41},{50,65,73,80},{91,10,11,12}};
	int i,j,tem=0,col,row;
	
	for(i=0;i<3;i++){
		for(j=0;j<4;j++){
			if(tem<matrix[i][j])
			{
				tem = matrix[i][j];
				row =i;
				col =j;
			}
		}
	}
	printf("The maximun value is %d at  index[%d][%d] ",tem,row,col);
	return 0;
}
