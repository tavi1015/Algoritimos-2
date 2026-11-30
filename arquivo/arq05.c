
#include <stdio.h>
#include <string.h>

typedef struct {
    int cod;
    char nome[50], endereco[80], fone[20];
} Cliente;

int main() {
    FILE *f, *temp;
    Cliente c;
    int codigo, achou = 0;

    printf("Codigo do cliente: ");
    scanf("%d", &codigo);
    getchar();

    f = fopen("clientes.txt", "r");
    temp = fopen("temp.txt", "w");

    while (fscanf(f, "%d;%49[^;];%79[^;];%19[^\n]",
                  &c.cod, c.nome, c.endereco, c.fone) == 4) {

        if (c.cod == codigo) {
            achou = 1;

            printf("novo nome: ");
            fgets(c.nome, 50, stdin);
            c.nome[strcspn(c.nome, "\n")] = '\0';

            printf("novo endereco: ");
            fgets(c.endereco, 80, stdin);
            c.endereco[strcspn(c.endereco, "\n")] = '\0';

            printf("novo telefone: ");
            fgets(c.fone, 20, stdin);
            c.fone[strcspn(c.fone, "\n")] = '\0';
        }

        fprintf(temp, "%d;%s;%s;%s\n",
                c.cod, c.nome, c.endereco, c.fone);
    }

    fclose(f);
    fclose(temp);

    remove("clientes.txt");
    rename("temp.txt", "clientes.txt");

    if (achou)
        printf("alterado\n");
    else
        printf("nao encontrado");

    return 0;
}
