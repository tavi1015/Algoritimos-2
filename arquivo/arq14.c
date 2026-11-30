#include <stdio.h>

typedef struct {
    int numero;
    char nome[50];
    float nota1, nota2;
} Aluno;

int main() {
    int op;
    Aluno a;
    FILE *f;

    do {
        printf("\n1 - Criar");
        printf("\n2 - Incluir");
        printf("\n3 - Sair");
        printf("\nDigite a opcao: ");
        scanf("%d", &op);

        if (op == 1) {
            f = fopen("alunos.txt", "w");
            fclose(f);
            printf("Arquivo criado!\n");
        }

        if (op == 2) {
            f = fopen("alunos.txt", "a");

            printf("Numero: ");
            scanf("%d", &a.numero);

            while (a.numero != 0) {
                printf("Nome: ");
                scanf(" %[^\n]", a.nome);

                printf("Nota 1: ");
                scanf("%f", &a.nota1);

                printf("Nota 2: ");
                scanf("%f", &a.nota2);

                fprintf(f, "%d;%s;%.2f;%.2f\n",
                    a.numero, a.nome, a.nota1, a.nota2);

                printf("\nNumero (0 para parar): ");
                scanf("%d", &a.numero);
            }

            fclose(f);

            f = fopen("alunos.txt", "r");

            while (fscanf(f, "%d;%49[^;];%f;%f\n",
                &a.numero, a.nome, &a.nota1, &a.nota2) == 4) {

                printf("\nnumero: %d", a.numero);
                printf("\nnome: %s", a.nome);
                printf("\nnota 1: %.2f", a.nota1);
                printf("\nnota 2: %.2f", a.nota2);
                printf("\nmedia: %.2f\n", (a.nota1 + a.nota2) / 2);
            }

            fclose(f);
        }

    } while (op != 3);

    return 0;
}