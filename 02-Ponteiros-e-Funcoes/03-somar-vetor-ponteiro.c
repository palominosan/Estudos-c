#include<stdio.h>
void somar_vetor(int vetor[], int tamanho, int *soma) {
	for(int i=0; i<tamanho; i++) {
		*soma += *(vetor + i);
	}
}
int main(void) {
	int array[5], soma=0, tam=5;
	for(int i=0; i<5; i++) {
		printf("Digite o valor %d: ", i+1);
		scanf("%d", &array[i]);
	}
	somar_vetor(array,tam,&soma);
	printf("\nsoma dos valores do vetor: %d\n", soma);
}
