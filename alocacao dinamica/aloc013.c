#include <stdio.h>
#include <stdlib.h>

int main() {
    int n, i, j;
    int **mat;

    printf("digite n: ");
    scanf("%d", &n);

    mat = (int **) malloc(n * sizeof(int *));
    for (i = 0; i < n; i++)
        mat[i] = (int *) malloc(n * sizeof(int));

    for (i = 0; i < n; i++) {
        for (j = 0; j < n; j++) {
            if (i ==j)
                mat[i][j] = 0;
            else if (j > i)
                mat[i][j] = 1;
            else
                mat[i][j] = -1;
        }
    }

    for (i = 0; i < n; i++) {
        for (j = 0; j < n; j++)
            printf("%2d ", mat[i][j]);
        printf("\n");
    }

    for (i = 0; i < n; i++)
        free(mat[i]);
    free(mat);

    return 0;
}