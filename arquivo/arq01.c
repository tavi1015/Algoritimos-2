
#include <stdio.h>
#include <stdlib.h>

int main() {
    FILE *f;

    f = fopen("clientes.txt", "a");
    if (f == NULL) {
        printf("erro\n");
        return 1;
    }
    fclose(f);

    f = fopen("recebimentos.txt", "a");
    if (f == NULL) {
        printf("erro\n");
        return 1;
    }
    fclose(f);

    printf("arquivo criado");

    return 0;
}
