
#include <stdio.h>

typedef struct {
    int num;
    float valor;
    char emissao[15], vencimento[15];
    int cod;
} Recebimento;

int main() {
    FILE *f;
    Recebimento r;
    float v1, v2;

    printf("digite o primeiro valor: ");
    scanf("%f", &v1);

    printf("digite o segundo valor: ");
    scanf("%f", &v2);

    f = fopen("recebimentos.txt", "r");

    while (fscanf(f, "%d;%f;%14[^;];%14[^;];%d",
                  &r.num, &r.valor, r.emissao,
                  r.vencimento, &r.cod) == 5) {

        if (r.valor >= v1 && r.valor <= v2) {
            printf("\nDocumento: %d\n", r.num);
            printf("Valor: %.2f\n", r.valor);
            printf("Emissao: %s\n", r.emissao);
            printf("Vencimento: %s\n", r.vencimento);
            printf("Codigo do cliente: %d\n", r.cod);
        }
    }

    fclose(f);

    return 0;
}
