#include<stdio.h>
void ordenar(int *a, int *b) {
	int c;
	if (*a > *b) {
		c = *a;
		*a = *b;
		*b = c;
	}
}
int main(void) {
	int num1, num2;
	printf("Digite o primeiro valor: ");
	scanf("%d", &num1);
	printf("Digite o segundo valor: ");
	scanf("%d", &num2);

	printf("\nValores digitados: %d e %d\n", num1, num2);
	ordenar(&num1,&num2);
	printf("\nValores ordenados: %d e %d\n", num1, num2);
}
