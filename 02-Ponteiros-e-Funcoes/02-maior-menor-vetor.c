#include<stdio.h>
void encontrar_limites(int vetor[], int tamanho, int *maior, int *menor) {
	for(int i=0; i<tamanho; i++) {
		if(vetor[i] > *maior) {
			*maior = vetor[i];
		}
		if(vetor[i] < *menor) {
			*menor = vetor[i];
		}
	}
}
int main(void) {
	int array[6], tam=6;
	for(int i=0; i<6; i++) {
		printf("Digite o valor %d: ", i+1);
		scanf("%d", &array[i]);
	}
	int maior_valor = array[0];
	int menor_valor = array[0];
	encontrar_limites(array, tam, &maior_valor, &menor_valor);
	for(int i=0; i<6; i++) {
		printf("\nvalor %d: %d\n", i+1, array[i]);
	}
	printf("\nmaior valor: %d", maior_valor);
	printf("\nmenor valor: %d\n", menor_valor);
}
