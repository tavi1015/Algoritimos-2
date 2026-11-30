#include <stdio.h>

typedef struct {
    int codigo;
    char descricao[50];
    float preco;
} Produto;

int main() {
    Produto p, x;
    int achou;
    FILE *f, *g;

    f = fopen("PRODUTOS.txt", "a");

    printf("Codigo: ");
    scanf("%d", &p.codigo);

    while (p.codigo != 0) {
        achou = 0;

        g = fopen("PRODUTOS.txt", "r");

        if (g != NULL) {
            while (fscanf(g, "%d;%49[^;];%f\n",
                &x.codigo, x.descricao, &x.preco) == 3) {

                if (x.codigo == p.codigo)
                    achou = 1;
            }

            fclose(g);
        }

        if (achou == 0) {
            printf("descricao: ");
            scanf(" %[^\n]", p.descricao);

            printf("preco: ");
            scanf("%f", &p.preco);

            fprintf(f, "%d;%s;%.2f\n",
                p.codigo, p.descricao, p.preco);

            printf("Produto cadastrado\n");
        } else {
            printf("Codigo ja existe\n");
        }

        printf("\ncodigo (0 para parar): ");
        scanf("%d", &p.codigo);
    }

    fclose(f);

    return 0;
}