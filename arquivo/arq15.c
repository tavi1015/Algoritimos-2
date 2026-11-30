#include <stdio.h>

int main() {
    FILE *f;

    f = fopen("PRODUTOS.txt", "w");
    fclose(f);


    return 0;
}