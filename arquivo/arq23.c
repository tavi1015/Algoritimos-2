#include <stdio.h>
#include <ctype.h>

typedef struct {
    int codigo;
    char descricao[50];
    float preco;
} Produto;

int main() {
    Produto p;
    char letra;
    float valor1, valor2;
    FILE *f;

    printf("Digite a letra: ");
    scanf(" %c", &letra);

    printf("Digite o menor preco: ");
    scanf("%f", &valor1);

    printf("Digite o maior preco: ");
    scanf("%f", &valor2);

    f = fopen("PRODUTOS.txt", "r");

    while (fscanf(f, "%d;%49[^;];%f\n",
        &p.codigo, p.descricao, &p.preco) == 3) {

        if (toupper(p.descricao[0]) == toupper(letra) &&
            p.preco >= valor1 && p.preco <= valor2) {

            printf("\nCodigo: %d", p.codigo);
            printf("\nDescricao: %s", p.descricao);
            printf("\nPreco: R$ %.2f\n", p.preco);
        }
    }

    fclose(f);

    return 0;
}