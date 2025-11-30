#include "busca.h"
#include <string.h>

int buscaBinaria(ListaSeq* l, char nome[]) {
    int inicio = 0, fim = l->tamanho - 1;

    while (inicio <= fim) {
        int meio = (inicio + fim) / 2;

        int cmp = strcmp(l->itens[meio].nome, nome);

        if (cmp == 0) return meio;
        if (cmp < 0) inicio = meio + 1;
        else fim = meio - 1;
    }

    return -1;
}
