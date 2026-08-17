#include<stdio.h>
int main(void) {
	int numero, *ponteiro;
	printf("\nDigite o valor: ");
	scanf("%d", &numero);
	printf("\nValor digitado: %d", numero);
	ponteiro = &numero;
	printf("\nPonteiro = %d", *ponteiro);
	*ponteiro *= 2;
	printf("\nPonteiro = %d", *ponteiro);
	*ponteiro += 10;
	printf("\nPonteiro = %d\n", *ponteiro);
}
