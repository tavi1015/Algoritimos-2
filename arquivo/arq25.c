#include <stdio.h>

typedef struct {
    int codigo;
    char descricao[50];
    float preco;
} Produto;

int main() {
    Produto p;
    float valor1, valor2, desconto;
    FILE *f, *g;

    printf("digite o primeiro valor: ");
    scanf("%f", &valor1);

    printf("digite o segundo valor: ");
    scanf("%f", &valor2);

    printf("digite o percentual de desconto: ");
    scanf("%f", &desconto);

    f = fopen("PRODUTOS.txt", "r");
    g = fopen("temp.txt", "w");

    while (fscanf(f, "%d;%49[^;];%f\n",
        &p.codigo, p.descricao, &p.preco) == 3) {

        if (p.preco >= valor1 && p.preco <= valor2) {
            p.preco = p.preco - (p.preco * desconto / 100);
        }

        fprintf(g, "%d;%s;%.2f\n",
            p.codigo, p.descricao, p.preco);
    }

    fclose(f);
    fclose(g);

    remove("PRODUTOS.txt");
    rename("temp.txt", "PRODUTOS.txt");

    printf("Descontos dado");

    return 0;
}