#include<stdio.h>
void trocar(int *a, int *b) {
	int c;
	c = *a;
	*a = *b;
	*b = c;
}
int main(void) {
	int num1, num2;
	printf("Digite o primeiro valor: ");
	scanf("%d", &num1);
	printf("Digite o segundo valor: ");
	scanf("%d", &num2);

	printf("\nAntes da troca: %d e %d\n", num1, num2);
	trocar(&num1, &num2);
	printf("Depois da troca: %d e %d\n", num1, num2);
}
