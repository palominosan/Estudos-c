#include<stdio.h>
void substituir_valores(int vetor[], int tamanho, int procurado, int novo_valor, int *quantidade) {
	int *ponteiro = vetor;
	for(int i=0; i<tamanho; i++) {
		if(*ponteiro == procurado) {
			*ponteiro = novo_valor;
			(*quantidade)++;
		}
		ponteiro++;
	}
}
int main(void) {
		int array[8], procurado, novo_valor, tam=8, quantidade=0;
		for(int i=0; i<8; i++) {
			printf("Digite o valor %d: ", i+1);
			scanf("%d", &array[i]);
		}
		printf("Digite o valor a ser procurado: ");
		scanf("%d", &procurado);
		printf("Valor que deverá substituí-lo: ");
		scanf("%d", &novo_valor);
		for(int i=0; i<8; i++) {
			printf("%d ", array[i]);
		}
		printf("\n");
		substituir_valores(array, tam, procurado, novo_valor, &quantidade);
		if(quantidade == 0) {
			printf("\nValor não encontrado\n");
		} else {
			printf("\nValor encontrado:\n");
			for(int i=0; i<8; i++) {
				printf("%d ", array[i]);
			}
		}
		printf("\n");
		return(0);
}
