
#include <stdio.h>

int main() {
    FILE *f;

    f = fopen("estilistas.txt", "a");
    fclose(f);

    f = fopen("roupas.txt", "a");
    fclose(f);

    f = fopen("estacoes.txt", "a");
    fclose(f);


    return 0;
}
