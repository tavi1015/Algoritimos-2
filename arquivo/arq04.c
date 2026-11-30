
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
    FILE *f, *temp;
    Cliente c;
    Recebimento r;
    int codigo;

    printf("Codigo do cliente: ");
    scanf("%d", &codigo);

    f = fopen("clientes.txt", "r");
    temp = fopen("temp.txt", "w");

    while (fscanf(f, "%d;%49[^;];%79[^;];%19[^\n]",
                  &c.cod, c.nome, c.endereco, c.fone) == 4) {

        if (c.cod != codigo)
            fprintf(temp, "%d;%s;%s;%s\n",
                    c.cod, c.nome, c.endereco, c.fone);
    }

    fclose(f);
    fclose(temp);

    remove("clientes.txt");
    rename("temp.txt", "clientes.txt");

    f = fopen("recebimentos.txt", "r");
    temp = fopen("temp.txt", "w");

    while (fscanf(f, "%d;%f;%14[^;];%14[^;];%d",
                  &r.num, &r.valor, r.emissao,
                  r.vencimento, &r.cod) == 5) {

        if (r.cod != codigo)
            fprintf(temp, "%d;%.2f;%s;%s;%d\n",
                    r.num, r.valor, r.emissao,
                    r.vencimento, r.cod);
    }

    fclose(f);
    fclose(temp);

    remove("recebimentos.txt");
    rename("temp.txt", "recebimentos.txt");

    printf("excluido\n");

    return 0;
}
