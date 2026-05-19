//First project in C!
//Coded by leosec

#include <stdio.h>
#include <stdlib.h>

void mostrarMenu() {

    system("clear");

    printf("=====================================================\n");
    printf(" CALCULADORA DE BASES SUPER DUPER MEGA RAPIDA!1!1!!!1!\n");
    printf("=====================================================\n");

    printf("1 - Converter numero\n");
    printf("2 - Sair\n");

    printf("Escolha: ");
}

int main() {

    int numero;
    int escolha = 0;

    while (escolha != 2) {

        mostrarMenu();

        scanf("%d", &escolha);

        switch(escolha) {

            case 1:

                system("clear");

                printf("Escolha seu numero para calcular:\n");

                scanf("%d", &numero);

                printf("[+] Decimal: %d\n", numero);
                printf("[+] Hexadecimal: %X\n", numero);
                printf("[+] Octal: %o\n", numero);

                printf("[+] Binario: ");

                if (numero == 0) {

                    printf("0");
                }

                else {

                    int binario[32];
                    int i = 0;

                    int temp = numero;

                    while (temp > 0) {

                        binario[i] = temp % 2;

                        temp = temp / 2;

                        i++;
                    }

                    for (int j = i - 1; j >= 0; j--) {

                        printf("%d", binario[j]);
                    }
                }

                printf("\n\n");

                printf("Pressione ENTER para continuar...");
                
                getchar();
                getchar();

                break;

            case 2:

                printf("[+] Saindo...\n");

                break;

            default:

                printf("[+] Opcao invalida\n\n");

                printf("Pressione ENTER para continuar...");

                getchar();
                getchar();

                break;
        }
    }

    return 0;
}
