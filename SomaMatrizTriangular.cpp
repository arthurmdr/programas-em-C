#include <stdio.h>

int main(){
	int matriz[4][4], somas[3]; 
	/*
	0,0 0,1 0,2 0,3
	1,0 1,1 1,2 1,3
	2,0 2,1 2,2 2,3
	3,0 3,1 3,2 3,3
	*/
	for(int i = 0; i<3;i++){
		somas[i] = 0;
	}
	for(int i = 0; i<4;i++){
		for(int j = 0; j<4;j++){
			printf("Insira o valor da linha %d e da coluna %d da matriz: ",i+1,j+1);
			scanf("%d",&matriz[i][j]);
			if(i==j){
				somas[0]+=matriz[i][j];	
				}
			else if(i>j){
				somas[1]+=matriz[i][j];
				}
			else{
				somas[2]+=matriz[i][j];
				}
		}
	}
	printf("A matriz resultante e:\n");
	for(int i = 0; i<4;i++){
		for(int j = 0; j<4;j++){
			printf("|%d|",matriz[i][j]);
		}
		printf("\n");
	}
	printf("Valor da soma da diagonal principal: %d\n",somas[0]);
	printf("Valor da soma da Matriz Triangular Inferior: %d\n",somas[1]);
	printf("Valor da soma da Matriz Triangular Superior: %d\n",somas[2]);
	
	return 0;
}
