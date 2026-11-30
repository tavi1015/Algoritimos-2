#include <stdio.h>

typedef struct {
    int codigo;
    char descricao[50];
    float preco;
} Produto;

int main() {
    Produto p;
    FILE *f;

    f = fopen("PRODUTOS.txt", "r");

    if (f !=NULL) {
        while (fscanf(f, "%d;%49[^;];%f\n",
            &p.codigo, p.descricao, &p.preco) == 3) {

            if (p.preco > 500) {
                printf("\ndescricao: %s", p.descricao);
                printf("\npreco: R$ %.2f\n", p.preco);
            }
        }

        fclose(f);
    } else {
        printf("Arquivo nao encontrado\n");
    }

    return 0;
}