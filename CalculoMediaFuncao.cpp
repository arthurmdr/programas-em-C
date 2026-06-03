#include <stdio.h>

float calcularMedia(float n1,float n2){
	return (n1 + n2) / 2;
}

int main(){
	float nota1, nota2, media;
	printf("Insira a primeira nota: ");
	scanf("%f",&nota1);
	printf("Insira a segunda nota: ");
	scanf("%f",&nota2);
	media = calcularMedia(nota1, nota2);
	printf("A media das notas e: %.2f", media);
return 0;
}
