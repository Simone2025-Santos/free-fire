#include "ordenacao.h"
#include <string.h>

void bubbleSort(ListaSeq* l) {
    for (int i = 0; i < l->tamanho - 1; i++) {
        for (int j = 0; j < l->tamanho - i - 1; j++) {
            if (strcmp(l->itens[j].nome, l->itens[j+1].nome) > 0) {
                Item tmp = l->itens[j];
                l->itens[j] = l->itens[j+1];
                l->itens[j+1] = tmp;
            }
        }
    }
}
