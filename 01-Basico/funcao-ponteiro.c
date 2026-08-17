#include<stdio.h>
void dobrar(int *valor) {
	*valor = *valor + *valor;
}
int main(void) {
	int numero;
	printf("Digite um valor: ");
	scanf("%d", &numero);
	printf("\nvalor digitado: %d", numero);
	dobrar(&numero);
	printf("\nresultado: %d\n", numero);
}
