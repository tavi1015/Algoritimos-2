#include <stdio.h>
#include <stdlib.h>

int **criaMatriz(int n) {
    int i, j;
    int **m = (int **) malloc(n * sizeof(int *));
    if (m == NULL) return NULL;

    for (i = 0; i < n; i++) {
        m[i] = (int *) malloc(n * sizeof(int));
        for (j = 0; j < n; j++) {
            if (i + j == n - 1)
                m[i][j] = 1;
            else
                m[i][j] = 0;
        }
    }
    return m;
}

int main() {
    int n, i, j;
    int **mat;

    printf("digite n: ");
    scanf("%d", &n);

    mat = criaMatriz(n);

    for (i = 0; i < n; i++) {
        for (j = 0; j < n; j++)
            printf("%d ", mat[i][j]);
        printf("\n");
    }

    for (i = 0; i < n; i++)
        free(mat[i]);
    free(mat);

    return 0;
}