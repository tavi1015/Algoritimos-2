#include <stdio.h>
#include <ctype.h>

typedef struct {
    int codigo;
    char descricao[50];
    float preco;
} Produto;

int main() {
    Produto p;
    FILE *f;

    f = fopen("PRODUTOS.txt", "r");

    while (fscanf(f, "%d;%49[^;];%f\n",
        &p.codigo, p.descricao, &p.preco) == 3) {

        if (toupper(p.descricao[0]) == 'M') {
            printf("\nCodigo: %d", p.codigo);
            printf("\nDescricao: %s", p.descricao);
            printf("\nPreco: R$ %.2f\n", p.preco);
        }
    }

    fclose(f);

    return 0;
}