#include<stdio.h>
int main(void) {
    float vet[5], soma_total=0, maior_nota=0, menor_nota=11;
    int aprovados=0, reprovados=0;
    for(int i=0; i<5; i++) {
        printf("\nDigite a nota do aluno %d: ", i+1);
        scanf("%f", &vet[i]);
        while(vet[i] < 0 || vet[i] > 10) {
            printf("Digite uma nota valida: ");
            scanf("%f", &vet[i]);
        }
        soma_total+=vet[i];
        if(vet[i] > maior_nota) {
            maior_nota = vet[i];
        }
        if(vet[i] < menor_nota) {
            menor_nota = vet[i];
        }
        if(vet[i] >= 7) {
            aprovados++;
        } else {
            reprovados++;
        }
    }
    for(int i=0; i<5; i++) {
        printf("\nnota do aluno %d: %.1f", i+1, vet[i]);
    }
    printf("\nmedia das notas: %.1f\nmaior nota: %.1f\nmenor nota: %.1f", soma_total/5, maior_nota, menor_nota);
    printf("\naprovados: %d", aprovados);
    printf("\nreprovados: %d", reprovados);
}