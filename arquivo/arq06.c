
#include <stdio.h>
#include <string.h>

typedef struct {
    int num;
    float valor;
    char emissao[15], vencimento[15];
    int cod;
} Recebimento;

int main() {
    FILE *f, *temp;
    Recebimento r;
    int numero, codigo, achou = 0;

    printf("Numero do documento: ");
    scanf("%d", &numero);

    printf("Codigo do cliente: ");
    scanf("%d", &codigo);
    getchar();

    f = fopen("recebimentos.txt", "r");
    temp = fopen("temp.txt", "w");

    while (fscanf(f, "%d;%f;%14[^;];%14[^;];%d",
                  &r.num, &r.valor, r.emissao,
                  r.vencimento, &r.cod) == 5) {

        if (r.num == numero && r.cod == codigo) {
            achou = 1;

            printf("Novo valor: ");
            scanf("%f", &r.valor);
            getchar();

            printf("Nova data de emissao: ");
            fgets(r.emissao, 15, stdin);
            r.emissao[strcspn(r.emissao, "\n")] = '\0';

            printf("Nova data de vencimento: ");
            fgets(r.vencimento, 15, stdin);
            r.vencimento[strcspn(r.vencimento, "\n")] = '\0';
        }

        fprintf(temp, "%d;%.2f;%s;%s;%d\n",
                r.num, r.valor, r.emissao,
                r.vencimento, r.cod);
    }

    fclose(f);
    fclose(temp);

    remove("recebimentos.txt");
    rename("temp.txt", "recebimentos.txt");

    if (achou)
        printf("Recebimento mudado\n");
    else
        printf("Recebimento nao encontrado!\n");

    return 0;
}
