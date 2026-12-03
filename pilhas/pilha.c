#include <stdio.h>
#define MAX 5

struct Pilha {
    int itens[MAX];
    int topo;
};

void inicializar(struct Pilha *p) {
    p->topo = -1;
}

int vazia(struct Pilha *p) {
    return p->topo == -1;
}

int cheia(struct Pilha *p) {
    return p->topo == MAX - 1;
}

int empilhar(struct Pilha *p, int valor) {
    if (cheia(p)) {
        printf("Pilha cheia!\n");
        return 0;
    }

    p->itens[++p->topo] = valor;
    return 1;
}

int desempilhar(struct Pilha *p, int *valor) {
    if (vazia(p)) {
        printf("Pilha vazia!\n");
        return 0;
    }

    *valor = p->itens[p->topo--];
    return 1;
}

int consultarTopo(struct Pilha *p, int *valor) {
    if (vazia(p)) {
        printf("Pilha vazia!\n");
        return 0;
    }

    *valor = p->itens[p->topo];
    return 1;
}

void imprimirPilha(struct Pilha *p) {
    int i;

    printf("Pilha: ");
    for (i = p->topo; i >= 0; i--) {
        printf("%d ", p->itens[i]);
    }
    printf("\n");
}

int main(void) {
    struct Pilha p;
    int valor;

    inicializar(&p);
    empilhar(&p, 10);
    empilhar(&p, 20);
    empilhar(&p, 30);
    imprimirPilha(&p);

    if (consultarTopo(&p, &valor)) {
        printf("Topo: %d\n", valor);
    }
    if (desempilhar(&p, &valor)) {
        printf("Desempilhado: %d\n", valor);
    }
    imprimirPilha(&p);

    while (desempilhar(&p, &valor)) {
        printf("Desempilhado: %d\n", valor);
    }
    empilhar(&p, 1);
    empilhar(&p, 2);
    empilhar(&p, 3);
    empilhar(&p, 4);
    empilhar(&p, 5);
    empilhar(&p, 6);
    imprimirPilha(&p);

    return 0;
}
