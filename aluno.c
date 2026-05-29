#include <stdio.h>
#include <string.h>

#define MAX_NOME 60
#define MAX_DATA 12
#define MAX_CURSO 40

typedef struct {
    int matricula;
    char nome[MAX_NOME];
    char data_nasc[MAX_DATA];
    char curso[MAX_CURSO];
    float cr;
} Aluno;

static void limpa_buffer(void) {
    int c;
    while ((c = getchar()) != '\n' && c != EOF) {
        ;
    }
}

static void le_linha(char *buf, size_t tam) {
    if (fgets(buf, (int)tam, stdin) != NULL) {
        size_t len = strlen(buf);
        if (len > 0 && buf[len - 1] == '\n') {
            buf[len - 1] = '\0';
        } else {
            limpa_buffer();
        }
    } else {
        limpa_buffer();
        if (tam > 0) {
            buf[0] = '\0';
        }
    }
}

int main(void) {
    Aluno a = {0};

    printf("Matricula: ");
    while (scanf("%d", &a.matricula) != 1) {
        printf("Valor invalido. Tente novamente: ");
        limpa_buffer();
    }
    limpa_buffer();

    printf("Nome: ");
    le_linha(a.nome, sizeof a.nome);

    printf("Data de nascimento (dd/mm/aaaa): ");
    le_linha(a.data_nasc, sizeof a.data_nasc);

    printf("Curso: ");
    le_linha(a.curso, sizeof a.curso);

    printf("CR: ");
    while (scanf("%f", &a.cr) != 1) {
        printf("Valor invalido. Tente novamente: ");
        limpa_buffer();
    }

    printf("\nDados do aluno:\n");
    printf("Matricula: %d\n", a.matricula);
    printf("Nome: %s\n", a.nome);
    printf("Data de nascimento: %s\n", a.data_nasc);
    printf("Curso: %s\n", a.curso);
    printf("CR: %.2f\n", a.cr);

    return 0;
}
