//pedir as 3 notas de 5 alunos;
//validar para aceitar somente notas entre 0 e 10;
//calcular e armazenar a média de cada aluno;
//depois mostrar um boletim com as 3 notas e a média de cada aluno;
//informar se cada aluno foi:
//APROVADO se média >= 7;
//RECUPERACAO se média >= 5 e < 7;
//REPROVADO se média < 5;
//mostrar a maior média da turma;
//mostrar a menor média da turma;
//mostrar a média geral da turma;
//mostrar quantos alunos foram aprovados;
//quantos ficaram em recuperação;
//quantos foram reprovados.
#include<stdio.h>
int main(void) {
    float mat[5][3], soma[5] = {0,0,0,0,0}, maior_media=0, menor_media=11, media_geral=0;
    int soma_aprov=0, soma_rec=0, soma_reprov=0;
    for(int i=0; i<5; i++) {
        for(int j=0; j<3; j++) {
            printf("Preencha com as notas\nAluno %d Nota %d: ", i+1, j+1);
            scanf("%f", &mat[i][j]);
            while(mat[i][j] < 0 || mat[i][j] > 10) {
                printf("Digite uma nota valida: ");
                scanf("%f", &mat[i][j]);
            }
            soma[i] += mat[i][j];
        }
    }
    for(int i=0; i<5; i++) {
        printf("\nAluno %d:\n", i+1);
        for(int j=0; j<3; j++) {
            printf("Nota %d: %.1f  ", j+1, mat[i][j]);
        }
        printf("Media: %.1f\n", soma[i]/3);
        media_geral += (soma[i] / 3);
        if(maior_media < (soma[i] / 3)) {
            maior_media = (soma[i] / 3);
        }
        if(menor_media > (soma[i] / 3)) {
            menor_media = (soma[i] / 3);
        }
        printf("Resultado: ");
        if((soma[i] / 3) >= 7) {
            printf("Aprovado");
            soma_aprov++;
        } else {
            if((soma[i] / 3) >= 5 && (soma[i] / 3) < 7 ) {
                printf("Recuperacao");
                soma_rec++;
            } else {
                printf("Reprovado");
                soma_reprov++;
            }
        }
    }
    printf("\n\nMaior media da turma: %.1f", maior_media);
    printf("\nMenor media da turma: %.1f", menor_media);
    printf("\nMedia geral da turma: %.1f", media_geral/5);
    printf("\nQuantidade de aprovados: %d", soma_aprov);
    printf("\nQuantidade de recuperacao: %d", soma_rec);
    printf("\nQuantidade de reprovados: %d", soma_reprov);
}