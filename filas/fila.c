#include <stdio.h>
#define MAX 5

struct Fila {
    int itens[MAX];
    int inicio;
    int fim;
    int qtd;
};

void inicializar(struct Fila *f) {
    f->inicio = 0;
    f->fim = -1;
    f->qtd = 0;
}

int vazia(struct Fila *f) {
    return f->qtd == 0;
}

int cheia(struct Fila *f) {
    return f->qtd == MAX;
}

int enfileirar(struct Fila *f, int valor) {
    if (cheia(f)) {
        printf("Fila cheia!\n");
        return 0;
    }

    f->fim = (f->fim + 1) % MAX;
    f->itens[f->fim] = valor;
    f->qtd++;
    return 1;
}

int desenfileirar(struct Fila *f, int *valor) {
    if (vazia(f)) {
        printf("Fila vazia!\n");
        return 0;
    }

    *valor = f->itens[f->inicio];
    f->inicio = (f->inicio + 1) % MAX;
    f->qtd--;

    return 1;
}

int consultarFrente(struct Fila *f, int *valor) {
    if (vazia(f)) {
        printf("Fila vazia!\n");
        return 0;
    }

    *valor = f->itens[f->inicio];
    return 1;
}

void imprimirFila(struct Fila *f) {
    int i;
    printf("Fila: ");

    for (i = 0; i < f->qtd; i++) {
        printf("%d ", f->itens[(f->inicio + i) % MAX]);
    }
    printf("\n");
}

int main(void) {
    struct Fila f;
    int valor;

    inicializar(&f);
    enfileirar(&f, 1);
    enfileirar(&f, 2);
    enfileirar(&f, 3);
    imprimirFila(&f);

    if (consultarFrente(&f, &valor)) {
        printf("Frente: %d\n", valor);
    }
    if (desenfileirar(&f, &valor)) {
        printf("Desenfileirado: %d\n", valor);
    }
    enfileirar(&f, 4);
    enfileirar(&f, 5);
    enfileirar(&f, 6);
    enfileirar(&f, 7);
    imprimirFila(&f);
    enfileirar(&f, 8);

    while (desenfileirar(&f, &valor)) {
        printf("Removido: %d\n", valor);
    }

    return 0;
}
