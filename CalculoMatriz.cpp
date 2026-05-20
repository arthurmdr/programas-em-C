#include <stdio.h>

int main (){
	float notas[3][4];
	float media;
	float soma;
	
	for(int i = 0; i < 3; i++){
		printf("Digite as notas do aluno %d: \n",i+1);
		for(int j = 0; j < 4; j++){
			printf("Digite a nota %d: ",j + 1);
			scanf("%f",&notas[i][j]);
		}
	}
	for(int i = 0; i<3; i++){
		soma = 0;
		for(int j = 0; j<4; j++){
			soma = soma + notas[i][j];
		}
		media = soma/4;
		printf("A media do aluno %d foi: %.2f\n", i+1, media);
	}
	
	return 0;
}

