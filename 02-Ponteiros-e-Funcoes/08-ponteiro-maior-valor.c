#include<stdio.h>
int *encontrar_maior(int *a, int *b) {
	if(*a >= *b) {
		return a;
	} else {
		return b;
	}
}
int main(void) { 
	int num1, num2, *resultado;
	printf("Digite o primeiro valor: ");
	scanf("%d", &num1);
	printf("Digite o segundo valor: ");
	scanf("%d", &num2);
	resultado = encontrar_maior(&num1, &num2);
	printf("\nMaior valor: %d\n", *resultado);
	*resultado = *resultado * 2;
	printf("\nValores: %d e %d\n", num1, num2);
	printf("\n2x valor: %d\n", *resultado);
}
