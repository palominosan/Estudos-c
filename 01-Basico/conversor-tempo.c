#include<stdio.h>
void converter_tempo(int *horas, int *minutos, int *segundos) {
	*horas = *segundos / 3600;
	*minutos = (*segundos % 3600) / 60;
	*segundos = *segundos % 60;
}
int main(void) {
	int horas, minutos, segundos;
	printf("Digite o total de segundos: ");
	scanf("%d", &segundos);
	while(segundos <= 0) {
		printf("Digite um valor valido: ");
		scanf("%d", &segundos);
	}
	converter_tempo(&horas, &minutos, &segundos);
	printf("\nResultado: %d hora(s), %d minuto(s) e %d segundo(s)\n", horas, minutos, segundos);
}
