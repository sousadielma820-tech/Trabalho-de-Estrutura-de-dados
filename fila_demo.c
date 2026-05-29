#include <stdio.h>
#include <stdlib.h>

typedef struct {
    int *dados;
    size_t capacidade;
    size_t primeiro;
    size_t ultimo;
    size_t tamanho;
} Fila;

int fila_init(Fila *f) {
    f->dados = NULL;
    f->capacidade = 0;
    f->primeiro = 0;
    f->ultimo = 0;
    f->tamanho = 0;
    return 0;
}

int fila_enfileirar(Fila *f, int valor) {
    if (f->tamanho == f->capacidade) {
        size_t nova_capacidade = f->capacidade == 0 ? 4 : f->capacidade * 2;
        int *novo = realloc(f->dados, nova_capacidade * sizeof(int));
        if (novo == NULL) {
            return -1;
        }

        if (f->capacidade > 0 && f->primeiro > 0) {
            for (size_t i = 0; i < f->tamanho; i++) {
                novo[i] = f->dados[(f->primeiro + i) % f->capacidade];
            }
            f->primeiro = 0;
            f->ultimo = f->tamanho;
        }

        f->dados = novo;
        f->capacidade = nova_capacidade;
    }

    f->dados[f->ultimo] = valor;
    f->ultimo = (f->ultimo + 1) % f->capacidade;
    f->tamanho++;
    return 0;
}

void fila_dump(const Fila *f) {
    printf("Fila [tamanho=%zu]:", f->tamanho);
    for (size_t i = 0; i < f->tamanho; i++) {
        size_t idx = (f->primeiro + i) % f->capacidade;
        printf(" %d", f->dados[idx]);
    }
    printf("\n");
}

void fila_clear(Fila *f) {
    free(f->dados);
    f->dados = NULL;
    f->capacidade = 0;
    f->primeiro = 0;
    f->ultimo = 0;
    f->tamanho = 0;
}

int main(void) {
    Fila F;
    fila_init(&F);

    int dados[] = {10, 20, 30, 40};
    size_t quantidade = sizeof dados / sizeof dados[0];

    for (size_t i = 0; i < quantidade; ++i) {
        if (fila_enfileirar(&F, dados[i]) != 0) {
            puts("Falha de memoria ao enfileirar.");
            break;
        }
        fila_dump(&F);
    }

    fila_clear(&F);
    return 0;
}
