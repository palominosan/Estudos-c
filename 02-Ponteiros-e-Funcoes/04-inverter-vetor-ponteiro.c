#include<stdio.h>
void inverter_vetor(int vetor[], int tamanho) {
	int aux;
	for(int i=0; i<tamanho/2; i++) {
		aux = *(vetor + i);
		*(vetor + i) = *(vetor + tamanho-i-1);
		*(vetor + tamanho-i-1) = aux;
	}
}
int main(void) {
	int array[6], tam=6;
	for(int i=0; i<6; i++) {
		printf("Digite o valor %d: ", i+1);
		scanf("%d", &array[i]);
	}
	printf("\nVetor original: ");
	for(int i=0; i<6; i++) {
		printf("%d ", array[i]);
	}
	inverter_vetor(array, tam);
	printf("\nVetor invertido: ");
	for(int i=0; i<6; i++) {
		printf("%d ", array[i]);
	}
	printf("\n");
}
