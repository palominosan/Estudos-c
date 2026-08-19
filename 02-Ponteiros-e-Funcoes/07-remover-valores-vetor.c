#include<stdio.h>
void remover_valor(int vetor[], int  *tamanho, int valor) {
	for(int i=0; i<*tamanho; i++) {
		if(vetor[i] == valor) {
			for(int j=i; j<*tamanho-1; j++) {
				*(vetor + j) = *(vetor + j+1);
			}
			(*tamanho)--;
			i--;
		}
	}
}
int main(void) {
	int array[8], tam=8, valor;
	for(int i=0; i<8; i++) {
		printf("Digite o valor %d: ", i+1);
		scanf("%d", &array[i]);
	}
	printf("\nDigite o valor a ser removido: ");
	scanf("%d", &valor);
	remover_valor(array, &tam, valor);
	if(tam != 8) {
		printf("\nVetor modificado: ");
		for(int i=0; i<tam; i++) {
			printf("%d ", array[i]);
		}
	} else {
		printf("\nVetor inalterado: ");
		for(int i=0; i<tam; i++) {
			printf("%d ", array[i]);
		}
	}
	printf("\n");
}
