#include<stdio.h>
int main(void) {
    int num;
    printf("digite um valor maior que 0: ");
    scanf("%d", &num);
    while(num <= 0) {
        printf("ERRO\nDigite um numero maior que 0: ");
        scanf("%d", &num);
    }
    for(int i=0; i<num; i++) {
        for(int j=0; j<num; j++) {
            printf("* ");
        }
        printf("\n");
    }
    printf("\n");
    for(int i=0; i<num; i++) {
        for(int j=0; j<num; j++) {
            if(i == 0 || i == num-1 || j == 0 || j == num-1) {
                printf("* ");
            } else {
                printf("  ");
            }
        }
        printf("\n");
    }
}