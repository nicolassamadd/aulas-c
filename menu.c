#include <stdio.h>

int main() {

    int opcao, sub;

    do {
        printf("\n===== MENU PRINCIPAL =====\n");
        printf("1 - Operacoes\n");
        printf("2 - Informacoes\n");
        printf("0 - Sair\n");
        printf("Escolha: ");
        scanf("%d", &opcao);

        switch(opcao) {

            case 1:
                do {
                    printf("\n--- SUBMENU OPERACOES ---\n");
                    printf("1 - Somar\n");
                    printf("2 - Subtrair\n");
                    printf("0 - Voltar\n");
                    printf("Escolha: ");
                    scanf("%d", &sub);

                    switch(sub) {
                        case 1:
                            printf("Opcao SOMAR escolhida\n");
                            break;

                        case 2:
                            printf("Opcao SUBTRAIR escolhida\n");
                            break;

                        case 0:
                            printf("Voltando ao menu principal...\n");
                            break;

                        default:
                            printf("Opcao invalida\n");
                    }

                } while(sub != 0);
                break;

            case 2:
                do {
                    printf("\n--- SUBMENU INFORMACOES ---\n");
                    printf("1 - Sobre\n");
                    printf("2 - Ajuda\n");
                    printf("0 - Voltar\n");
                    printf("Escolha: ");
                    scanf("%d", &sub);

                    switch(sub) {
                        case 1:
                            printf("Programa exemplo de menu em C\n");
                            break;

                        case 2:
                            printf("Escolha uma opcao do menu\n");
                            break;

                        case 0:
                            printf("Voltando ao menu principal...\n");
                            break;

                        default:
                            printf("Opcao invalida\n");
                    }

                } while(sub != 0);
                break;

            case 0:
                printf("Encerrando programa...\n");
                break;

            default:
                printf("Opcao invalida\n");
        }

    } while(opcao != 0);

    return 0;
}