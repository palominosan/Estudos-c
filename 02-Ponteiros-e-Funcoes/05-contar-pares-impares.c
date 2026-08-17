#include<stdio.h>
void contar_pares_impares(int vetor[], int tamanho, int *qtd_pares, int *qtd_impares) {
	int *ponteiro = vetor;
	for(int i=0; i<tamanho; i++) {
		if(*ponteiro % 2 == 0) {
			(*qtd_pares)++;
		} else {
			(*qtd_impares)++;
		}
		ponteiro++;
	}
}
int main(void) {
	int array[8],tam=8, qtd_pares=0, qtd_impares=0;
	for(int i=0; i<8; i++) {
		printf("Digite o valor %d: ", i+1);
		scanf("%d", &array[i]);
	}
	contar_pares_impares(array, tam, &qtd_pares, &qtd_impares);
	printf("\nQuantidade de pares: %d\nQuantidade de impares: %d\n", qtd_pares, qtd_impares);
}
