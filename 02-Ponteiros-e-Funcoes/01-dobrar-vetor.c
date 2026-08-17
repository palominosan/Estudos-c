#include<stdio.h>
void dobrar_vetor(int vetor[], int *a) {
	for(int i=0; i<*a; i++) {
		vetor[i] = vetor[i] * 2;
	}
}
int main (void) {
	int array[5], tam=0;
	for(int i=0; i<5; i++) {
		printf("Digite o valor %d: ", i+1);
		scanf("%d", &array[i]);
		tam++;
	}
	dobrar_vetor(array, &tam);
	for(int i=0; i<5; i++) {
		printf("\nposicao %d: %d\n", i+1, array[i]);
	}
}
