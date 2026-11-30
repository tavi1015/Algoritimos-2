
#include <stdio.h>

typedef struct {
    int cod;
    char nome[50], endereco[80], fone[20];
} Cliente;

typedef struct {
    int num;
    float valor;
    char emissao[15], vencimento[15];
    int cod;
} Recebimento;

int main() {
    FILE *f, *fc;
    Cliente c;
    Recebimento r;
    int codigo;

    printf("Codigo do cliente: ");
    scanf("%d", &codigo);

    fc = fopen("clientes.txt", "r");

    while (fscanf(fc, "%d;%49[^;];%79[^;];%19[^\n]",
                  &c.cod, c.nome, c.endereco, c.fone) == 4) {
        if (c.cod == codigo)
            break;
    }

    fclose(fc);

    f = fopen("recebimentos.txt", "r");

    while (fscanf(f, "%d;%f;%14[^;];%14[^;];%d",
                  &r.num, &r.valor, r.emissao,
                  r.vencimento, &r.cod) == 5) {

        if (r.cod == codigo) {
            printf("\nCliente: %s\n", c.nome);
            printf("Documento: %d\n", r.num);
            printf("Valor: %.2f\n", r.valor);
            printf("Emissao: %s\n", r.emissao);
            printf("Vencimento: %s\n", r.vencimento);
        }
    }

    fclose(f);

    return 0;
}
