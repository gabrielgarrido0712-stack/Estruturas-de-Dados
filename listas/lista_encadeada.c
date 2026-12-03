#include <stdio.h>
#include <stdlib.h>

struct Nodo {
    int valor;
    struct Nodo *proximo;
};

void inserirFinal(struct Nodo **inicio, int valor) {
    struct Nodo *novo = (struct Nodo *)malloc(sizeof(struct Nodo));
    struct Nodo *aux;

    if (novo == NULL) {
        printf("Erro ao alocar memoria.\n");
        return;
    }

    novo->valor = valor;
    novo->proximo = NULL;

    if (*inicio == NULL) {
        *inicio = novo;
        return;
    }

    aux = *inicio;
    while (aux->proximo != NULL) {
        aux = aux->proximo;
    }

    aux->proximo = novo;
}

void inserirInicio(struct Nodo **inicio, int valor) {
    struct Nodo *novo = (struct Nodo *)malloc(sizeof(struct Nodo));

    if (novo == NULL) {
        printf("Erro ao alocar memoria.\n");
        return;
    }

    novo->valor = valor;
    novo->proximo = *inicio;
    *inicio = novo;
}

int buscar(struct Nodo *inicio, int valor) {
    struct Nodo *aux = inicio;

    while (aux != NULL) {
        if (aux->valor == valor) {
            return 1;
        }
        aux = aux->proximo;
    }

    return 0;
}

int remover(struct Nodo **inicio, int valor) {
    struct Nodo *atual = *inicio;
    struct Nodo *anterior = NULL;

    while (atual != NULL && atual->valor != valor) {
        anterior = atual;
        atual = atual->proximo;
    }

    if (atual == NULL) {
        return 0;
    }

    if (anterior == NULL) {
        *inicio = atual->proximo;
    } else {
        anterior->proximo = atual->proximo;
    }

    free(atual);
    return 1;
}

void imprimirLista(struct Nodo *inicio) {
    struct Nodo *aux = inicio;

    printf("Lista: ");
    while (aux != NULL) {
        printf("%d ", aux->valor);
        aux = aux->proximo;
    }
    printf("\n");
}

void liberarLista(struct Nodo *inicio) {
    struct Nodo *aux;

    while (inicio != NULL) {
        aux = inicio;
        inicio = inicio->proximo;
        free(aux);
    }
}

int main(void) {
    struct Nodo *inicio = NULL;
    int valores[] = {10, 20, 30, 40};
    int i;

    for (i = 0; i < 4; i++) {
        inserirFinal(&inicio, valores[i]);
    }

    inserirInicio(&inicio, 5);
    imprimirLista(inicio);

    printf("Busca do valor 30: %s\n", buscar(inicio, 30) ? "encontrado" : "nao encontrado");
    printf("Busca do valor 99: %s\n", buscar(inicio, 99) ? "encontrado" : "nao encontrado");

    if (remover(&inicio, 20)) {
        printf("Valor 20 removido.\n");
    } else {
        printf("Valor 20 nao encontrado para remocao.\n");
    }
    imprimirLista(inicio);

    liberarLista(inicio);
    return 0;
}
