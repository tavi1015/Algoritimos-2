#include <stdio.h>
#include <stdlib.h>

int *produtoVetores(int *a, int *b, int n) {
    int i;
    int *c = (int *) malloc(n * sizeof(int));
    if (c == NULL) return NULL;

    for (i = 0; i < n; i++)
        c[i] = a[i] * b[i];

    return c;
}

int main() {
    int n, i;
    int *a, *b, *c;

    printf("Digite o tamanho dos vetores: ");
    scanf("%d", &n);

    a = (int *) malloc(n * sizeof(int));
    b = (int *) malloc(n * sizeof(int));

    printf("Vetor A:\n");
    for (i = 0; i < n; i++)
        scanf("%d", &a[i]);

    printf("Vetor B:\n");
    for (i = 0; i < n; i++)
        scanf("%d", &b[i]);

    c = produtoVetores(a, b, n);

    printf("Produto: ");
    for (i = 0; i < n; i++)
        printf("%d ", c[i]);
    printf("\n");

    free(a);
    free(b);
    free(c);

    return 0;
}