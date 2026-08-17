#include<stdio.h>
void validar_menor_que_zero(int *a) {
    while(*a < 0) {
            printf("Digite um valor maior que 0: ");
            scanf("%d", a);
        }
}
void validar_menor_igual_zero(int *a) {
    while(*a <= 0) {
            printf("Digite um valor valido: ");
            scanf("%d", a);
        }
}
void validar_preco(float *a) {
    while(*a <= 0) {
        printf("Digite um valor valido: ");
        scanf("%f", a);
    }
}
int main(void) {
    int id_produto[5], qtd_produto[5], op=-1, id, qtd;
    float preco_produto[5], preco, preco_total=0;
    for(int i=0; i<5; i++) {
        printf("Digite o id do produto %d: ", i+1);
        scanf("%d", &id_produto[i]);
        validar_menor_igual_zero(&id_produto[i]);
        printf("Digite a quatidade do produto %d: ", i+1);
        scanf("%d", &qtd_produto[i]);
        validar_menor_que_zero(&qtd_produto[i]);

        printf("Digite o preco do produto %d: ", i+1);
        scanf("%f", &preco_produto[i]);
        validar_preco(&preco_produto[i]);
    }

    while(op != 0) {
        printf("\nMENU\n1-Consultar produto\n2-Adicionar estoque\n3-Retirar estoque\n4-Mostrar estoque compelo\n5-Mostrar valor total do estoque\n0-Sair");
        scanf("%d", &op);
        validar_menor_que_zero(&op);
        switch(op) {
            case 1:
                printf("Digite o id do produto: ");
                scanf("%d", &id);
                validar_menor_que_zero(&id);
                for(int i=0; i<5; i++) {
                    if(id == id_produto[i]) {
                        printf("ID: %d\nQuantidade: %d\nPreco unitario: %.2f\n", id_produto[i], qtd_produto[i], preco_produto[i]);
                        printf("Preco total: %.2f\n", qtd_produto[i] * preco_produto[i]);
                    } else {
                        printf("Produto nao econtrado\n");
                    }
                }
                break;
            case 2:
                printf("Digite o id do produto: ");
                scanf("%d", &id);
                validar_menor_que_zero(&id);
                printf("Digite a quantidade para adicionar: ");
                scanf("%d", &qtd);
                validar_menor_que_zero(&qtd);
                qtd_produto[id] += qtd;
                break;
            case 3:
                printf("Digite o id do produto: ");
                scanf("%d", &id);
                validar_menor_igual_zero(&id);
                printf("Digite a quantidade para retirar: ");
                scanf("%d", &qtd);
                validar_menor_que_zero(&qtd);
                if(qtd < qtd_produto[id]) {
                    printf("Quantidade desejada eh menor do que o estoque\n");
                } else {
                    qtd_produto[id] -= qtd;
                }
                break;
            case 4:
                for(int i=0; i<5; i++) {
                    printf("\nID:%d\nQuantidade: %d\nPreco unitario: %.2f\nPreco total: %.2f\n", id_produto[i], qtd_produto[i], preco_produto[i], qtd_produto[i] * preco_produto[i]);
                }
                break;
            case 5:
                for(int i=0; i<5; i++) {
                    preco_total += preco_produto[i];
                }
                printf("valor total do estoque: %.2f", preco_total);
        }
    }
}