#include <stdio.h>

#define VERTICES 6

struct Grafo {
    int adjacencia[VERTICES][VERTICES];
};

void inicializar(struct Grafo *grafo) {
    int i, j;

    for (i = 0; i < VERTICES; i++) {
        for (j = 0; j < VERTICES; j++) {
            grafo->adjacencia[i][j] = 0;
        }
    }
}

int adicionarAresta(struct Grafo *grafo, int origem, int destino) {
    if (origem < 0 || origem >= VERTICES ||
        destino < 0 || destino >= VERTICES) {
        return 0;
    }

    grafo->adjacencia[origem][destino] = 1;
    grafo->adjacencia[destino][origem] = 1;
    return 1;
}

void imprimirGrafo(struct Grafo *grafo) {
    int i, j, encontrouVizinho;

    printf("Lista de adjacencia:\n");
    for (i = 0; i < VERTICES; i++) {
        encontrouVizinho = 0;
        printf("%c:", 'A' + i);

        for (j = 0; j < VERTICES; j++) {
            if (grafo->adjacencia[i][j]) {
                printf(" %c", 'A' + j);
                encontrouVizinho = 1;
            }
        }

        if (!encontrouVizinho) {
            printf(" sem vizinhos");
        }
        printf("\n");
    }
}

void buscaProfundidade(struct Grafo *grafo, int vertice, int visitado[]) {
    int vizinho;

    visitado[vertice] = 1;
    printf("%c ", 'A' + vertice);

    for (vizinho = 0; vizinho < VERTICES; vizinho++) {
        if (grafo->adjacencia[vertice][vizinho] && !visitado[vizinho]) {
            buscaProfundidade(grafo, vizinho, visitado);
        }
    }
}

void buscaLargura(struct Grafo *grafo, int inicio) {
    int fila[VERTICES];
    int visitado[VERTICES] = {0};
    int primeiro = 0;
    int ultimo = 0;
    int atual, vizinho;

    visitado[inicio] = 1;
    fila[ultimo++] = inicio;

    while (primeiro < ultimo) {
        atual = fila[primeiro++];
        printf("%c ", 'A' + atual);

        for (vizinho = 0; vizinho < VERTICES; vizinho++) {
            if (grafo->adjacencia[atual][vizinho] && !visitado[vizinho]) {
                visitado[vizinho] = 1;
                fila[ultimo++] = vizinho;
            }
        }
    }
}

int main(void) {
    struct Grafo grafo;
    int visitado[VERTICES] = {0};

    inicializar(&grafo);
    adicionarAresta(&grafo, 0, 1);
    adicionarAresta(&grafo, 0, 2);
    adicionarAresta(&grafo, 1, 3);
    adicionarAresta(&grafo, 1, 4);
    adicionarAresta(&grafo, 2, 4);
    adicionarAresta(&grafo, 3, 5);
    adicionarAresta(&grafo, 4, 5);

    imprimirGrafo(&grafo);

    printf("\nBusca em profundidade a partir de A: ");
    buscaProfundidade(&grafo, 0, visitado);
    printf("\n");

    printf("Busca em largura a partir de A: ");
    buscaLargura(&grafo, 0);
    printf("\n");

    return 0;
}
