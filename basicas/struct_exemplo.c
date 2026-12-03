#include <stdio.h>

struct Aluno {
    int matricula;
    char nome[50];
    float nota;
};

int main(void) {
    struct Aluno a = {101, "Ana", 9.5f};

    printf("Matricula: %d\n", a.matricula);
    printf("Nome: %s\n", a.nome);
    printf("Nota: %.2f\n", a.nota);

    printf("\nEstrutura de dados do tipo struct usada para agrupar dados relacionados.\n");
    return 0;
}
