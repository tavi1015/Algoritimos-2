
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
    Recebimento r;
    Cliente c;
    int d1, m1, a1, d2, m2, a2;
    int d, m, a, cod;
    int inicio, fim, venc, atraso;
    int hoje, dh, mh, ah;
    char nome[50];

    printf("data inicial: ");
    scanf("%d%d%d", &d1, &m1, &a1);

    printf("data final: ");
    scanf("%d%d%d", &d2, &m2, &a2);

    printf("data de agora: ");
    scanf("%d%d%d", &dh, &mh, &ah);

    inicio = a1 * 10000 + m1 * 100 + d1;
    fim = a2 * 10000 + m2 * 100 + d2;
    hoje = ah * 10000 + mh * 100 + dh;

    f = fopen("recebimentos.txt", "r");

    while (fscanf(f, "%d;%f;%14[^;];%14[^;];%d",
                  &r.num, &r.valor, r.emissao,
                  r.vencimento, &r.cod) == 5) {

        sscanf(r.vencimento, "%d/%d/%d", &d, &m, &a);
        venc = a * 10000 + m * 100 + d;

        if (venc >= inicio && venc <= fim) {

            fc = fopen("clientes.txt", "r");

            while (fscanf(fc, "%d;%49[^;];%79[^;];%19[^\n]",
                          &c.cod, c.nome, c.endereco, c.fone) == 4) {
                if (c.cod == r.cod) {
                    break;
                }
            }

            fclose(fc);

            atraso = 0;

            if (venc < hoje) {
                atraso = dh - d;
            }

            printf("\ndocumento: %d\n", r.num);
            printf("cliente: %s\n", c.nome);
            printf("valor: %.2f\n", r.valor);
            printf("vencimento: %s\n", r.vencimento);
            printf("dias de atraso: %d\n", atraso);
        }
    }

    fclose(f);

    return 0;
}
