
#include <stdio.h>
#include <string.h>
#include "../Include/lista.h"

int main() {

    Lista lista = {NULL, NULL, NULL};

    int opcao;
    char texto[256];

    do {

        printf("\n1 - Inserir antes");
        printf("\n2 - Inserir depois");
        printf("\n3 - Mover cima");
        printf("\n4 - Mover baixo");
        printf("\n5 - Mostrar lista");
        printf("\n0 - Sair");

        printf("\nOpcao: ");
        scanf("%d", &opcao);
        getchar();

        switch (opcao) {

            case 1:
                printf("Texto: ");
                fgets(texto, 256, stdin);
                texto[strcspn(texto, "\n")] = '\0';
                inserirAntes(&lista, texto);
                break;

            case 2:
                printf("Texto: ");
                fgets(texto, 256, stdin);
                texto[strcspn(texto, "\n")] = '\0';
                inserirDepois(&lista, texto);
                break;

            case 3:
                moverCima(&lista);
                break;

            case 4:
                moverBaixo(&lista);
                break;

            case 5: {
                No *atual = lista.inicio;

                while (atual != NULL) {

                    if (atual == lista.cursor)
                        printf("-> ");
                    else
                        printf("   ");

                    printf("%s\n", atual->texto);

                    atual = atual->prox;
                }
                break;
            }
        }

    } while (opcao != 0);

    return 0;
}
