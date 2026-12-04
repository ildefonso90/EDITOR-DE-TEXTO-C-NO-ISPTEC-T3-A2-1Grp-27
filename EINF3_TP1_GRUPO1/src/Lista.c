
#include <stdlib.h>
#include <string.h>
#include "../Include/lista.h"

// Inserir antes do cursor
void inserirAntes(Lista *lista, char texto[]) {

    No *novo = malloc(sizeof(No));

    strcpy(novo->texto, texto);

    novo->ant = NULL;
    novo->prox = lista->cursor;

    if (lista->cursor == NULL) {

        lista->inicio = novo;
        lista->fim = novo;
        lista->cursor = novo;

    } else {

        novo->ant = lista->cursor->ant;

        if (lista->cursor->ant != NULL)
            lista->cursor->ant->prox = novo;
        else
            lista->inicio = novo;

        lista->cursor->ant = novo;
    }
}

// Inserir depois do cursor
void inserirDepois(Lista *lista, char texto[]) {

    No *novo = malloc(sizeof(No));

    strcpy(novo->texto, texto);

    novo->ant = lista->cursor;
    novo->prox = NULL;

    if (lista->cursor == NULL) {

        lista->inicio = novo;
        lista->fim = novo;
        lista->cursor = novo;

    } else {

        novo->prox = lista->cursor->prox;

        if (lista->cursor->prox != NULL)
            lista->cursor->prox->ant = novo;
        else
            lista->fim = novo;

        lista->cursor->prox = novo;
    }
}

// Mover cursor para cima
void moverCima(Lista *lista) {

    if (lista->cursor != NULL && lista->cursor->ant != NULL)
        lista->cursor = lista->cursor->ant;
}

// Mover cursor para baixo
void moverBaixo(Lista *lista) {

    if (lista->cursor != NULL && lista->cursor->prox != NULL)
        lista->cursor = lista->cursor->prox;
}
