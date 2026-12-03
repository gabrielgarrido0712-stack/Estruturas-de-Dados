# Estruturas de dados em C

Exemplos didaticos de estruturas de dados implementadas em C. Cada arquivo `.c`
tem seu proprio `main` e pode ser compilado e executado separadamente.

## Organizacao

| Pasta | Conteudo |
| --- | --- |
| `basicas/` | Exemplo de `struct` para agrupar os dados de um aluno |
| `listas/` | Lista simplesmente encadeada |
| `pilhas/` | Pilha sequencial (LIFO) |
| `filas/` | Fila circular sequencial (FIFO) |
| `arvores/` | Arvore binaria de busca |
| `grafos/` | Grafo nao direcionado com matriz de adjacencia |

## Exemplos incluidos

- `basicas/struct_exemplo.c`: declara uma estrutura `Aluno` e exibe seus campos.
- `listas/lista_encadeada.c`: insere no inicio e no final, busca, remove um
  valor, exibe e libera os nos da lista.
- `pilhas/pilha.c`: inicializa, empilha, consulta o topo, desempilha e exibe uma
  pilha com capacidade maxima de 5 elementos. As operacoes indicam sucesso ou
  falha separadamente do valor, portanto `-1` pode ser armazenado normalmente.
- `filas/fila.c`: inicializa, enfileira, consulta a frente, desenfileira e exibe
  uma fila circular com capacidade maxima de 5 elementos. As operacoes indicam
  sucesso ou falha separadamente do valor.
- `arvores/arvore_binaria.c`: insere valores sem duplicatas, busca, remove
  valores, calcula a altura, percorre em ordem, pre-ordem e pos-ordem e libera
  a memoria da arvore.
- `grafos/grafo.c`: representa um grafo nao direcionado por matriz de
  adjacencia, mostra os vizinhos e percorre os vertices usando busca em
  profundidade (DFS) e busca em largura (BFS).

## Como compilar e executar

E necessario ter um compilador C instalado, como GCC ou Clang. Abra o terminal
na pasta do projeto e compile o exemplo desejado:

```sh
gcc listas/lista_encadeada.c -o lista_encadeada
```

Execute o programa:

```sh
./lista_encadeada
```

No Windows PowerShell, compile e execute assim:

```powershell
gcc listas/lista_encadeada.c -o lista_encadeada.exe
.\lista_encadeada.exe
```

Para compilar outro exemplo, substitua o caminho do arquivo `.c` e o nome do
executavel. Por exemplo:

```sh
gcc arvores/arvore_binaria.c -o arvore_binaria
```

O exemplo de grafo pode ser compilado assim:

```sh
gcc grafos/grafo.c -o grafo
```

Compile cada arquivo separadamente, pois cada exemplo possui sua propria funcao
`main`.

## Conceitos

- **LIFO** (*Last In, First Out*): na pilha, o ultimo elemento inserido e o
  primeiro a ser removido.
- **FIFO** (*First In, First Out*): na fila, o primeiro elemento inserido e o
  primeiro a ser removido.
- **Lista encadeada**: cada nodo guarda um valor e um ponteiro para o proximo
  nodo; os nodos sao alocados dinamicamente.
- **Arvore binaria de busca**: valores menores ficam a esquerda e valores
  maiores, a direita. A altura e contada em arestas; por isso, uma arvore vazia
  retorna `-1` e uma arvore com apenas a raiz retorna `0`.
- **Grafo**: conjunto de vertices ligados por arestas. O exemplo usa um grafo
  nao direcionado, em que cada aresta liga os dois vertices nos dois sentidos.
  Na matriz de adjacencia, `1` indica uma aresta e `0` indica ausencia de
  conexao. DFS explora um caminho antes de voltar; BFS visita por camadas.

Nas operacoes de pilha e fila que consultam ou removem um elemento, o retorno
indica sucesso (`1`) ou falha (`0`), e o elemento e escrito por meio de um
ponteiro de saida. Assim, qualquer inteiro, inclusive `-1`, pode ser armazenado
sem ser confundido com uma falha.

## Exercicios sugeridos

1. Altere a pilha para armazenar caracteres em vez de inteiros.
2. Implemente uma funcao que conte os elementos da lista encadeada.
3. Modifique a fila para permitir que o tamanho maximo seja escolhido pelo
   usuario.
4. Na arvore, implemente uma funcao que conte quantos nos existem.
5. Teste a remocao na arvore removendo um no folha, um no com um filho e um no
   com dois filhos.
6. No grafo, implemente uma funcao para adicionar vertices isolados ou testar
   se existe uma aresta entre dois vertices.
