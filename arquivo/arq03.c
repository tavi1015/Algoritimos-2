
#include <stdio.h>
#include <string.h>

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
    FILE *f;
    Cliente c;
    Recebimento r;
    int achou = 0;

    printf("Codigo: ");
    scanf("%d", &r.cod);

    f = fopen("clientes.txt", "r");

    if (f != NULL) {
        while (fscanf(f, "%d;%49[^;];%79[^;];%19[^\n]",
                      &c.cod, c.nome, c.endereco, c.fone) == 4) {
            if (c.cod == r.cod)
                achou = 1;
        }
        fclose(f);
    }

    if (achou == 0) {
        printf("nao achou");
        return 0;
    }

    printf("Numero do documento: ");
    scanf("%d", &r.num);

    printf("Valor: ");
    scanf("%f", &r.valor);
    getchar();

    printf("Data de emissao: ");
    fgets(r.emissao, 15, stdin);
    r.emissao[strcspn(r.emissao, "\n")] = '\0';

    printf("Data de vencimento: ");
    fgets(r.vencimento, 15, stdin);
    r.vencimento[strcspn(r.vencimento, "\n")] = '\0';

    f = fopen("recebimentos.txt", "a");

    fprintf(f, "%d;%.2f;%s;%s;%d\n",
            r.num, r.valor, r.emissao, r.vencimento, r.cod);

    fclose(f);

    printf("recebimento feito");

    return 0;
}
