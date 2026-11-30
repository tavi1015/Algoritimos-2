#include <stdio.h>

typedef struct {
    int codigo;
    char descricao[50];
    float preco;
} Produto;

int main() {
    Produto p;
    int codigo;
    FILE *f, *g;

    printf("Codigo do produto que vc quer excluir: ");
    scanf("%d", &codigo);

    f = fopen("PRODUTOS.txt", "r");
    g = fopen("temp.txt", "w");

    while (fscanf(f, "%d;%49[^;];%f\n",
        &p.codigo, p.descricao, &p.preco) == 3) {

        if (p.codigo != codigo) {
            fprintf(g, "%d;%s;%.2f\n",
                p.codigo, p.descricao, p.preco);
        }
    }

    fclose(f);
    fclose(g);

    remove("PRODUTOS.txt");
    rename("temp.txt", "PRODUTOS.txt");

    printf("Produto excluido!\n");

    return 0;
}