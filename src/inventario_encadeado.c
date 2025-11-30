#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "inventario_encadeado.h"

Node* inserirEnc(Node* head, Item item) {
    Node* novo = (Node*) malloc(sizeof(Node));
    novo->item = item;
    novo->next = head;
    return novo;
}

Node* removerEnc(Node* head, char nome[]) {
    Node *temp = head, *prev = NULL;

    while (temp != NULL && strcmp(temp->item.nome, nome) != 0) {
        prev = temp;
        temp = temp->next;
    }

    if (!temp) return head;

    if (prev == NULL) {
        head = temp->next;
    } else {
        prev->next = temp->next;
    }

    free(temp);
    return head;
}

void exibirEnc(Node* head) {
    printf("\n--- Inventário (Encadeado) ---\n");
    while (head != NULL) {
        printf("%s | Tipo: %d | Poder: %d\n",
            head->item.nome,
            head->item.tipo,
            head->item.poder
        );
        head = head->next;
    }
}
