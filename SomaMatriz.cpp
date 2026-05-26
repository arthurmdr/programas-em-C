#include <stdio.h>

int main(){
	int matriz[3][3], soma = 0;
	
	for(int i = 0; i<3;i++){
		for(int j = 0; j<3;j++){
			printf("Insira o valor da linha %d e da coluna %d da matriz: ",i+1,j+1);
			scanf("%d",&matriz[i][j]);
			soma += matriz[i][j];
		}
	}
	printf("A matriz resultante e:\n");
	for(int i = 0; i<3;i++){
		for(int j = 0; j<3;j++){
			printf("|%d|",matriz[i][j]);
		}
		printf("\n");
	}
	printf("A soma total dos valores da matriz e: %d",soma);
	
return 0;

}	
