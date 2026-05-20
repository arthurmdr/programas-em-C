#include <stdio.h>

int main(){
	int matriz[3][3];
	int soma[3];
	
	for(int i = 0; i<3;i++){
		for(int j = 0; j<3;j++){
			printf("Insira os 9 valores da matriz: ");
			scanf("%d",&matriz[i][j]);
		}
	}
	printf("A matriz resultante e:\n"); 
	for(int i = 0; i<3;i++){
		for(int j = 0; j<3;j++){
		printf("|%d|",matriz[i][j]);
		}
		printf("\n");
	}
	for(int i = 0; i<3;i++){
	soma[i] = 0;
		for(int j = 0; j<3;j++){
		soma[i] = soma[i] + matriz[j][i];
		}
	}
	printf("O vetor resultante da soma das colunas e:\n");
	for(int i = 0; i<3;i++){	
		printf("%d ",soma[i]);
	}
	return 0;
}
