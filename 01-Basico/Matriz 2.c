//Crie um programa que:
//leia 9 números inteiros e armazene em uma matriz 3x3;
//mostre a matriz na tela no formato de tabela;
//mostre a soma de todos os elementos;
//mostre a soma da diagonal principal;
//mostre o maior valor da matriz;
//conte quantos valores são pares.
#include<stdio.h>
int main(void) {
    int num mat[3][3], soma=0, soma_diagonal=0, maior_valor=0, count_even=0;
    for(int i=0; i<3; i++) {
        for(int j=0; j<3; j++) {
            printf("Digite o valor [%d][%d]: ", i+1, j+1);
            scanf("%d", &num);
            soma += num;
            mat[i][j] = num;
            if(i == j) {
                soma_diagonal += num;
            }
            if(num > maior_valor) {
                maior_valor = num;
            }
            if(num % 2 == 0) {
                count_even++;
            }
        }
    }
    for(int i=0; i<3; i++) {
        for(int j=0; j<3; j++) {
            printf("%d ", mat[i][j]);
        }
        printf("\n");
    }
    printf("\nSoma total de todos os elementos: %d", soma);
    printf("\nSoma da diagonal principal: %d", soma_diagonal);
    printf("\nMaior valor da matriz: %d", maior_valor);
    printf("\nQuantidade de valores pares: %d", count_even);
}