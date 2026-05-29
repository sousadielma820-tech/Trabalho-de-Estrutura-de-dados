#include <stdbool.h>
#include <stdio.h>

bool eh_primo(int n) {
    if (n < 2) {
        return false;
    }

    for (int i = 2; i < n; i++) {
        if (n % i == 0) {
            return false;
        }
    }

    return true;
}

void mostra_resultado(int n) {
    if (eh_primo(n)) {
        printf("%d eh primo.\n", n);
    } else {
        printf("%d nao eh primo.\n", n);
    }
}

int main(void) {
    int n;

    printf("Digite um numero: ");
    scanf("%d", &n);

    mostra_resultado(n);

    return 0;
}
