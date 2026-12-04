
#ifndef LISTA_H
#define LISTA_H

typedef struct No {
    char texto[256];
    struct No *ant;
    struct No *prox;
} No;

typedef struct {
    No *inicio;
    No *fim;
    No *cursor;
} Lista;

void inserirAntes(Lista *lista, char texto[]);
void inserirDepois(Lista *lista, char texto[]);
void moverCima(Lista *lista);
void moverBaixo(Lista *lista);

#endif
