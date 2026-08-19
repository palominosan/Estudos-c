#include<stdio.h>
int *encontrar_menor(int vetor[], int tamanho) {
    int *ponteiro = vetor, *menor_valor = vetor;
    for(int i=0; i<tamanho; i++) {
        if(*ponteiro < *menor_valor) {
            menor_valor = ponteiro;
        }
        ponteiro++;
    }
    return menor_valor;
}
void trocar(int *a, int *b) {
    int aux;
    aux = *a;
    *a = *b;
    *b = aux;
}
int main(void) {
    int array[8], tam=8, *resultado;
    for(int i=0; i<tam; i++) {
        printf("Digite o valor %d: ", i+1);
        scanf("%d", &array[i]);
    }
    resultado = encontrar_menor(array, tam);
    printf("\nVetor: ");
    for(int i=0; i<tam; i++) {
        printf("%d ", array[i]);
    }
    printf("\nMenor valor do vetor: %d", *resultado);
    printf("\nPosição: %ld", resultado-array);
    trocar(array, resultado);
    printf("\nVetor modificado: ");
    for(int i=0; i<tam; i++) {
        printf("%d ", array[i]);
    }
    printf("\n");
}
