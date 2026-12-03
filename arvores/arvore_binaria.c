#include <stdio.h>
#include <stdlib.h>

struct No {
    int valor;
    struct No *esquerda;
    struct No *direita;
};

struct No *criarNo(int valor) {
    struct No *novo = (struct No *)malloc(sizeof(struct No));

    if (novo == NULL) {
        printf("Erro ao alocar memoria.\n");
        exit(1);
    }

    novo->valor = valor;
    novo->esquerda = NULL;
    novo->direita = NULL;

    return novo;
}

struct No *inserir(struct No *raiz, int valor) {
    if (raiz == NULL) {
        return criarNo(valor);
    }

    if (valor < raiz->valor) {
        raiz->esquerda = inserir(raiz->esquerda, valor);
    } else if (valor > raiz->valor) {
        raiz->direita = inserir(raiz->direita, valor);
    } else {
        printf("Valor %d ja existe na arvore.\n", valor);
    }

    return raiz;
}

void emOrdem(struct No *raiz) {
    if (raiz == NULL) {
        return;
    }

    emOrdem(raiz->esquerda);
    printf("%d ", raiz->valor);
    emOrdem(raiz->direita);
}

void preOrdem(struct No *raiz) {
    if (raiz == NULL) {
        return;
    }

    printf("%d ", raiz->valor);
    preOrdem(raiz->esquerda);
    preOrdem(raiz->direita);
}

void posOrdem(struct No *raiz) {
    if (raiz == NULL) {
        return;
    }

    posOrdem(raiz->esquerda);
    posOrdem(raiz->direita);
    printf("%d ", raiz->valor);
}

int buscar(struct No *raiz, int valor) {
    if (raiz == NULL) {
        return 0;
    }

    if (valor == raiz->valor) {
        return 1;
    }

    if (valor < raiz->valor) {
        return buscar(raiz->esquerda, valor);
    }

    return buscar(raiz->direita, valor);
}

struct No *menorNo(struct No *raiz) {
    while (raiz->esquerda != NULL) {
        raiz = raiz->esquerda;
    }
    return raiz;
}

struct No *remover(struct No *raiz, int valor) {
    struct No *sucessor;

    if (raiz == NULL) {
        return NULL;
    }

    if (valor < raiz->valor) {
        raiz->esquerda = remover(raiz->esquerda, valor);
    } else if (valor > raiz->valor) {
        raiz->direita = remover(raiz->direita, valor);
    } else if (raiz->esquerda == NULL) {
        sucessor = raiz->direita;
        free(raiz);
        return sucessor;
    } else if (raiz->direita == NULL) {
        sucessor = raiz->esquerda;
        free(raiz);
        return sucessor;
    } else {
        sucessor = menorNo(raiz->direita);
        raiz->valor = sucessor->valor;
        raiz->direita = remover(raiz->direita, sucessor->valor);
    }

    return raiz;
}

int altura(struct No *raiz) {
    int alturaEsq, alturaDir;

    if (raiz == NULL) {
        return -1;
    }

    alturaEsq = altura(raiz->esquerda);
    alturaDir = altura(raiz->direita);

    if (alturaEsq > alturaDir) {
        return alturaEsq + 1;
    }

    return alturaDir + 1;
}

void liberarArvore(struct No *raiz) {
    if (raiz == NULL) {
        return;
    }

    liberarArvore(raiz->esquerda);
    liberarArvore(raiz->direita);
    free(raiz);
}

int main(void) {
    struct No *raiz = NULL;
    int valores[] = {50, 30, 70, 20, 40, 60, 80};
    int i;

    for (i = 0; i < 7; i++) {
        raiz = inserir(raiz, valores[i]);
    }

    printf("Arvore em ordem: ");
    emOrdem(raiz);
    printf("\n");

    printf("Arvore pre-ordem: ");
    preOrdem(raiz);
    printf("\n");

    printf("Arvore pos-ordem: ");
    posOrdem(raiz);
    printf("\n");

    printf("Busca do valor 40: %s\n", buscar(raiz, 40) ? "encontrado" : "nao encontrado");
    printf("Busca do valor 99: %s\n", buscar(raiz, 99) ? "encontrado" : "nao encontrado");
    printf("Altura da arvore: %d\n", altura(raiz));

    raiz = remover(raiz, 30);
    printf("Arvore em ordem apos remover 30: ");
    emOrdem(raiz);
    printf("\n");

    liberarArvore(raiz);
    return 0;
}
