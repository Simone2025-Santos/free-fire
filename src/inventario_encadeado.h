#ifndef INV_ENC_H
#define INV_ENC_H

#include "item.h"

typedef struct Node {
    Item item;
    struct Node* next;
} Node;

Node* inserirEnc(Node* head, Item item);
Node* removerEnc(Node* head, char nome[]);
void exibirEnc(Node* head);

#endif
