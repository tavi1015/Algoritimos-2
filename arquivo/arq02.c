

#include <stdio.h>
#include <string.h>

typedef struct {
    int cod;
    char nome[50], endereco[80], fone[20];
} Cliente;

int main() {
    FILE *f;
    Cliente c, aux;
    int existe = 0;

    printf("Codigo: ");
    scanf("%d", &c.cod);
    getchar();

    f = fopen("clientes.txt", "r");

    if (f != NULL) {
        while (fscanf(f, "%d;%49[^;];%79[^;];%19[^\n]",
                      &aux.cod, aux.nome, aux.endereco, aux.fone) == 4) {
            if (aux.cod == c.cod)
                existe = 1;
        }
        fclose(f);
    }

    if (existe) {
        printf("cliente ja ta  no sistema");
        return 0;
    }

    printf("Nome: ");
    fgets(c.nome, 50, stdin);
    c.nome[strcspn(c.nome, "\n")] = '\0';

    printf("Endereco: ");
    fgets(c.endereco, 80, stdin);
    c.endereco[strcspn(c.endereco, "\n")] = '\0';

    printf("Telefone: ");
    fgets(c.fone, 20, stdin);
    c.fone[strcspn(c.fone, "\n")] = '\0';

    f = fopen("clientes.txt", "a");

    fprintf(f, "%d;%s;%s;%s\n",
            c.cod, c.nome, c.endereco, c.fone);

    fclose(f);

    printf("cadastrado");

    return 0;
}
