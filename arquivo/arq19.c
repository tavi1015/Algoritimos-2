#include <stdio.h>

typedef struct {
    int codigo;
    char descricao[50];
    float preco;
} Produto;

int main() {
    Produto p;
    FILE *f, *g;

    f = fopen("PRODUTOS.txt", "r");
    g = fopen("temp.txt", "w");

    while (fscanf(f, "%d;%49[^;];%f\n",
        &p.codigo, p.descricao, &p.preco) == 3) {

        if (p.preco > 100)
            p.preco = p.preco + 10;

        fprintf(g, "%d;%s;%.2f\n",
            p.codigo, p.descricao, p.preco);
    }

    fclose(f);
    fclose(g);

    remove("PRODUTOS.txt");
    rename("temp.txt", "PRODUTOS.txt");

    printf("Precos alterados!\n");

    return 0;
}