#include<stdio.h>
void validar_menu(int *a) {
    while(*a < 0 || *a > 6) {
        printf("Digite uma opcao valida: ");
        scanf("%d", a);
    }
}
void validar_menor_que_zero(int *a) {
    while(*a < 0) {
        printf("Digite um numero valido: ");
        scanf("%d", a);
    }
}
int main(void) {
    int vaga[20], placa[20], horas[20], op=-1, count, repetido;
    for(int i=0; i<20; i++) {
        placa[i] = 0;
        vaga[i] = 0;
    }
    while(op != 0) {
        printf("1- Mostrar vagas\n");
        printf("2- Estacionar veiculo\n");
        printf("3- Retirar veiculo\n");
        printf("4- Consultar veiculo pela placa\n");
        printf("5- Mostrar faturamento atual\n");
        printf("6- Mostrar estatisticas\n");
        printf("0- Sair\nOpcao: ");
        scanf("%d", &op);
        validar_menu(&op);
        count = 21;
        repetido = 0;
        switch(op) {
            case 1:
                for(int i=0; i<20; i++) {
                    if(vaga[i] == 0) {
                        printf("Vaga %d: Livre", i+1);
                    } else {
                        printf("Vaga %d: Ocupada", i+1);
                    }
                    printf("\n");
                }
            break;
            case 2:
                for(int i=0; i<20; i++) {
                    if(vaga[i] == 0) {
                        if(count > i) {
                            count = i;
                        }
                    }
                }
                printf("Placa: ");
                scanf("%d", &placa[count]);
                validar_menor_que_zero(&placa[count]);
                for(int i=0; i<20; i++) {
                    if(placa[i] != 0 && placa[i] == count) {
                        repetido = 1;
                    }
                }
                if(repetido == 1) {
                    printf("Placa ja cadastrada\n");
                    printf("repetido %d\n", repetido);
                } else {
                    printf("Quantidade de horas: ");
                    scanf("%d", &horas[count]);
                    validar_menor_que_zero(&horas[count]);
                    vaga[count] = 1;
                    printf("\n");
                }
                break;
        }
    }
}