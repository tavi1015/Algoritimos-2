#include <stdio.h>
#include <stdlib.h>

int **multiplica(int **a, int la, int ca, int **b, int lb, int cb) {
    int i, j, k;
    int **c;

    if (ca != lb)
        return NULL;

    c = (int **) malloc(la * sizeof(int *));
    if (c == NULL) return NULL;

    for (i = 0; i < la; i++) {
        c[i] = (int *) malloc(cb * sizeof(int));
        for (j = 0; j < cb; j++) {
            c[i][j] = 0;
            for (k = 0; k < ca; k++)
                c[i][j] += a[i][k] * b[k][j];
        }
    }
    return c;
}

int main() {
    int la, ca, lb, cb, i, j;
    int **a, **b, **c;

    printf("linhas e colunas de A: ");
    scanf("%d %d", &la, &ca);
    printf("Linhas e colunas de B: ");
    scanf("%d %d", &lb, &cb);

    a = (int **) malloc(la * sizeof(int *));
    for (i = 0; i < la; i++)
        a[i] = (int *) malloc(ca * sizeof(int));

    b = (int **) malloc(lb * sizeof(int *));
    for (i = 0; i < lb; i++)
        b[i] = (int *) malloc(cb * sizeof(int));

    printf("numeros de a:\n");
    for (i = 0; i < la; i++)
        for (j = 0; j < ca; j++)
            scanf("%d", &a[i][j]);

    printf("numeros de b:\n");
    for (i = 0; i < lb; i++)
        for (j = 0; j < cb; j++)
            scanf("%d", &b[i][j]);

    c = multiplica(a, la, ca, b, lb, cb);

    if (c == NULL) {
        printf("não deu pra multiplicar\n");
    } else {
        printf("matriz c:\n");
        for (i = 0; i < la; i++) {
            for (j = 0; j < cb; j++)
                printf("%d ", c[i][j]);
            printf("\n");
        }
        for (i = 0; i < la; i++)
            free(c[i]);
        free(c);
    }

    for (i = 0; i < la; i++)
        free(a[i]);
    free(a);
    for (i = 0; i < lb; i++)
        free(b[i]);
    free(b);

    return 0;
}