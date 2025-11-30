#include <stdio.h>
#include <string.h>
#include "inventario_sequencial.h"

void inicializarSeq(ListaSeq* l) {
    l->tamanho = 0;
}

void inserirSeq(ListaSeq* l, Item item) {
    if (l->tamanho < 50) {
        l->itens[l->tamanho++] = item;
    }
}

void removerSeq(ListaSeq* l, char nome[]) {
    for (int i = 0; i < l->tamanho; i++) {
        if (strcmp(l->itens[i].nome, nome) == 0) {
            for (int j = i; j < l->tamanho - 1; j++) {
                l->itens[j] = l->itens[j + 1];
            }
            l->tamanho--;
            return;
        }
    }
}

void exibirSeq(ListaSeq* l) {
    printf("\n--- Inventário (Sequencial) ---\n");
    for (int i = 0; i < l->tamanho; i++) {
        printf("%s | Tipo: %d | Poder: %d\n",
            l->itens[i].nome,
            l->itens[i].tipo,
            l->itens[i].poder
        );
    }
}