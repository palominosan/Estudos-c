#include<stdio.h>
void ordenar_dois(int *a, int *b){
	int c;
	if(*a > *b) {
		c = *a;
		*a = *b;
		*b = c;
	}
}
int main(void) {
	int num1, num2, num3;
	printf("Digite o primeiro valor: ");
	scanf("%d", &num1);
	printf("Digite o segundo valor: ");
	scanf("%d", &num2);
	printf("Digite o terceiro valor: ");
	scanf("%d", &num3);
	printf("\nValores digitados: %d, %d e %d", num1, num2, num3);
	ordenar_dois(&num1, &num2);
	ordenar_dois(&num2, &num3);
	ordenar_dois(&num1, &num2);
	printf("\nValores ordenados: %d, %d e %d\n", num1, num2 ,num3);
}
