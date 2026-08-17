#include <stdio.h>
void valores(float *x, float *y) {
    printf("Digite o primeiro valor: ");
    scanf("%f", x);
    printf("Digite o segundo valor: ");
    scanf("%f", y);
}
float soma(float x, float y){
    return x + y;
}
float subtracao(float x, float y){
    return x - y;
}
float multiplicacao(float x, float y) {
    return x * y;
}
float divisao(float x, float y) {
    return x / y;
}
int main(void) {
    int op = -1;
    float a, b;
    while(op != 0) {
        printf("\n1-Soma\n2-Subtracao\n3-Multiplicacao\n4-Divisao\n0-OUT\nopcao: ");
        scanf("%d", &op);
        while(op < 0 || op > 4) {
            printf("\nERRO\nDigite a opcao novamente: ");
            scanf("%d", &op);
        }
        if(op != 0) {
            valores(&a, &b);
        }
        switch(op) {
            case 1:
                printf("\nresultado da soma: %.2f\n", soma(a, b));
                break;
            case 2:
                printf("\nresultado da subtracao: %.2f\n", subtracao(a, b));
                break;
            case 3:
                printf("\nresultado da multiplicacao: %.2f\n", multiplicacao(a, b));
                break;
            case 4:
                if(b == 0) {
                    printf("\nimpossivel divisao por 0\n");
                } else {
                    printf("\nresultado da divisao: %.2f\n", divisao(a, b));
                }
                break;
        }
    }
}