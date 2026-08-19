#include<stdio.h>
int *buscar_valor(int vetor[], int tamanho, int procurado) {
    for(int i=0; i<tamanho; i++) {
        if(procurado == *(vetor + i)) {
            return (vetor + i);
        }
    }
    return NULL;
}
int main(void) {
	int array[7], procurado, tam=7, *resultado;
	for(int i=0; i<7; i++) {
	    printf("Digite o valor %d: ", i+1);
	    scanf("%d", &array[i]);
	}
	printf("Digite o valor a ser procurado: ");
	scanf("%d", &procurado);
	resultado = buscar_valor(array, tam, procurado);
	if(resultado != NULL) {
	    printf("\nValor %d encontrado\n", *resultado);
	    printf("\nPosição: %ld", resultado-array);
	    *resultado = 0;
	} else {
	    printf("\nValor não encontrado\n");
	}
	printf("\nVetor: ");
	for(int i=0; i<tam; i++) {
	    printf("%d ", array[i]);
	}
	printf("\n");
}
