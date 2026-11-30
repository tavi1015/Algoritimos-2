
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
    float valor;

    printf("Digite o valor: ");
    scanf("%f", &valor);

    f = fopen("recebimentos.txt", "r");

    while (fscanf(f, "%d;%f;%14[^;];%14[^;];%d",
                  &r.num, &r.valor, r.emissao,
                  r.vencimento, &r.cod) == 5) {

        if (r.valor < valor) {
            printf("documento: %d\n", r.num);
            printf("valor: %.2f\n", r.valor);
            printf("emissao: %s\n", r.emissao);
            printf("vencimento: %s\n", r.vencimento);
            printf("codigo: %d\n", r.cod);
        }
    }

    fclose(f);

    return 0;
}
