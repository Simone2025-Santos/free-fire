#ifndef INV_SEQ_H
#define INV_SEQ_H

#include "item.h"

typedef struct {
    Item itens[50];
    int tamanho;
} ListaSeq;

void inicializarSeq(ListaSeq* l);
void inserirSeq(ListaSeq* l, Item item);
void removerSeq(ListaSeq* l, char nome[]);
void exibirSeq(ListaSeq* l);

#endif