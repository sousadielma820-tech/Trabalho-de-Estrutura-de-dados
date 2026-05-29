#include <stdio.h>

int main(void) {
    int arr[5] = {10, 20, 30, 40, 50};
    int *p;
    int (*ptr)[5];

    p = arr;      // ponteiro para o primeiro elemento do array
    ptr = &arr;   // ponteiro para o array de 5 inteiros

    printf("-- Estado inicial ---\n");
    printf("arr       %p\n", (void *)arr);
    printf("&arr[0]   %p\n", (void *)&arr[0]);
    printf("&arr      %p\n", (void *)&arr);
    printf("\n");

    printf("p -> valor %d\n", *p);
    printf("ptr -> primeiro valor do bloco %d\n", *(*ptr));
    printf("\n=== Apos incremento ===\n");

    p++;
    ptr++;

    printf("p apos p++ %p\n", (void *)p);
    printf("ptr apos ptr++ %p\n", (void *)ptr);
    printf("\n--- Interpretacao ---\n");
    printf("p avancou para o proximo int: &arr[1] %p\n", (void *)&arr[1]);
    printf("ptr avancou para o proximo bloco de 5 ints: &arr + 1 %p\n", (void *)(&arr + 1));

    return 0;
}
