#include <stdio.h>
#include <string.h>
#include "item.h"
#include "inventario_sequencial.h"
#include "inventario_encadeado.h"
#include "ordenacao.h"
#include "busca.h"

int main() {

    ListaSeq seq;
    Node* enc = NULL;

    inicializarSeq(&seq);

    Item i1 = {"Arma Laser", 1, 50};
    Item i2 = {"Comida", 2, 10};
    Item i3 = {"Kit Medico", 3, 30};

    inserirSeq(&seq, i1);
    inserirSeq(&seq, i2);
    inserirSeq(&seq, i3);

    enc = inserirEnc(enc, i1);
    enc = inserirEnc(enc, i2);
    enc = inserirEnc(enc, i3);

    exibirSeq(&seq);
    exibirEnc(enc);

    printf("\n--- Ordenando por nome ---\n");
    bubbleSort(&seq);
    exibirSeq(&seq);

    printf("\n--- Busca Binária (Kit Medico) ---\n");
    int pos = buscaBinaria(&seq, "Kit Medico");
    printf("Posição: %d\n", pos);

    return 0;
}
