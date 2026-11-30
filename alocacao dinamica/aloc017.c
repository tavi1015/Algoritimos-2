#include <stdio.h>
#include <stdlib.h>

int *somaColunas(int **a, int n) {
    int i, j;
    int *b = (int *) malloc(n * sizeof(int));
    if (b == NULL) return NULL;

    for (j = 0; j < n; j++) {
        b[j] = 0;
        for (i = 0; i < n; i++)
            b[j] += a[i][j];
    }
    return b;
}

int main() {
    int n, i, j;
    int **a;
    int *b;

    printf("Digite n: ");
    scanf("%d", &n);

    a = (int **) malloc(n * sizeof(int *));
    for (i = 0; i < n; i++)
        a[i] = (int *) malloc(n * sizeof(int));

    printf("digite os numeros da matriz:\n");
    for (i = 0; i < n; i++)
        for (j = 0; j < n; j++)
            scanf("%d", &a[i][j]);

    b = somaColunas(a, n);

    printf("Soma das colunas: ");
    for (j = 0; j < n; j++)
        printf("%d ", b[j]);
    printf("\n");

    for (i = 0; i < n; i++)
        free(a[i]);
    free(a);
    free(b);

    return 0;
}