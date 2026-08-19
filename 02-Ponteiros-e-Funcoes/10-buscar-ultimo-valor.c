#include<stdio.h>
int *buscar_ultima_ocorrencia(int vetor[], int tamanho, int procurado) {
    for(int i=tamanho-1; i>-1; i--) {
        if(procurado == *(vetor + i)) {
            return (vetor + i);
        }
    }
    return NULL;
}
int main(void) {
    int array[8], tam=8, procurado, *resultado;
    for(int i=0; i<tam; i++) {
        printf("Digite o valor %d: ", i+1);
        scanf("%d", &array[i]);
    }
    printf("Digite o valor a ser procurado: ");
    scanf("%d", &procurado);
    resultado = buscar_ultima_ocorrencia(array, tam, procurado);
    if(resultado != NULL) {
        printf("\nValor: %d", *resultado);
        printf("\nPosição: %ld", resultado-array);
        *resultado = -1;
    } else {
        printf("\nValor não encontrado");
    }
    printf("\nVetor: ");
    for(int i=0; i<tam; i++) {
        printf("%d ", array[i]);
    }
    printf("\n");
}
