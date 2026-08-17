#include<stdio.h>
void validar_menu(int *a) {
    while(*a < 0 || *a > 6) {
        printf("Digite uma opcao valida: ");
        scanf("%d", a);
    }
}
void validar_fileira(int *a) {
    while(*a < 1 || *a > 5) {
        printf("Digite uma opcao valida: ");
        scanf("%d", a);
    }
}
void validar_assento(int *a) {
    while(*a < 1 || *a > 8) {
        printf("Digite uma opcao valida: ");
        scanf("%d", a);
    }
}
int main(void) {
    int op=-1, fileira, assento, ocupado, fileira_mais_ocupado, marcador=0;
    char mat[5][8];
    for(int i=0; i<5; i++) {
        for(int j=0; j<8; j++) {
            mat[i][j] = 'L';
        }
    }
    while(op != 0) {
        printf("Menu:\n");
        printf("1- Mostrar mapa de assentos\n");
        printf("2- Reservar assento\n");
        printf("3- Cancelar assento\n");
        printf("4- Mostrar quantidade de assentos livres e ocupados\n");
        printf("5- Mostrar fileira com mais assentos ocupados\n");
        printf("6- Mostrar percentual de ocupacao da sala\n");
        printf("0- Sair\nOpcao: ");
        scanf("%d", &op);
        validar_menu(&op);
        ocupado = 0;
        fileira_mais_ocupado = 0;
        switch(op) {
            case 1:
                for(int i=0; i<5; i++) {
                    for(int j=0; j<8; j++) {
                        printf("%c ", mat[i][j]);
                    }
                    printf("\n");
                }
                printf("\n");
                break;
            case 2:
                printf("Escolha a fileira: ");
                scanf("%d", &fileira);
                validar_fileira(&fileira);
                printf("escolha o assento: ");
                scanf("%d", &assento);
                validar_assento(&assento);
                if(mat[fileira-1][assento-1] == 'X') {
                    printf("Assento ja ocupado\n");
                } else {
                    mat[fileira-1][assento-1] = 'X';
                }
                break;
            case 3:
                printf("Escolha a fileira: ");
                scanf("%d", &fileira);
                validar_fileira(&fileira);
                printf("escolha o assento: ");
                scanf("%d", &assento);
                validar_assento(&assento);
                if(mat[fileira-1][assento-1] == 'X') {
                    mat[fileira-1][assento-1] = 'L';
                } else {
                    printf("Este assento ja esta livre.\n");
                }
                break;
            case 4:
                for(int i=0; i<5; i++) {
                    for(int j=0; j<8; j++) {
                        if(mat[i][j] == 'X') {
                            ocupado++;
                        }
                    }
                }
                printf("Assentos ocupados: %d\nAssentos livres: %d\n", ocupado, (5*8) - ocupado);
                break;
            case 5:
                for(int i=0; i<5; i++) {
                    for(int j=0; j<8; j++) {
                        if(mat[i][j] == 'X') {
                            ocupado++;
                        }
                    }
                    if(ocupado > fileira_mais_ocupado) {
                        fileira_mais_ocupado = ocupado;
                        marcador = i;
                    }
                    ocupado = 0;
                }
                printf("Fileira mais ocupada: %d\nAssentos ocupados nessa fileira: %d\n", marcador+1, fileira_mais_ocupado);
                break;
            case 6:
                for(int i=0; i<5; i++) {
                    for(int j=0; j<8; j++) {
                        if(mat[i][j] == 'X') {
                            ocupado++;
                        }
                    }
                }
                printf("Ocupacao da sala: %.1f%%\n", (ocupado / (40.0) ) * 100);
                break;
        }
    }
}