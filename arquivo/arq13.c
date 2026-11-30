
#include <stdio.h>

typedef struct {
    int cod;
    char nome[50];
} Estacao;

typedef struct {
    int cod;
    char nome[50];
    float salario;
} Estilista;

typedef struct {
    int cod;
    char descricao[80];
    int cod_estilista, cod_estacao, ano;
} Roupa;

int main() {
    int op;

    do {
        printf("\n1 - cadastre estacao");
        printf("\n2 - cadastre estilista");
        printf("\n3 - cadastre roupa");
        printf("\n4 - relatorio de roupas");
        printf("\n0 - sair");
        printf("\nEscolha: ");
        scanf("%d", &op);

        if (op == 1) {
            Estacao e;
            FILE *f = fopen("estacoes.txt", "a");

            printf("Codigo: ");
            scanf("%d", &e.cod);

            printf("Nome da estacao: ");
            scanf(" %[^\n]", e.nome);

            fprintf(f, "%d;%s\n", e.cod, e.nome);
            fclose(f);
        }

        if (op == 2) {
            Estilista es;
            FILE *f = fopen("estilistas.txt", "a");

            printf("Codigo: ");
            scanf("%d", &es.cod);

            printf("Nome: ");
            scanf(" %[^\n]", es.nome);

            printf("Salario: ");
            scanf("%f", &es.salario);

            fprintf(f, "%d;%s;%.2f\n", es.cod, es.nome, es.salario);
            fclose(f);
        }

        if (op == 3) {
            Roupa r;
            int achou1 = 0, achou2 = 0;
            Estilista es;
            Estacao e;
            FILE *f;

            printf("Codigo da roupa: ");
            scanf("%d", &r.cod);

            printf("Descricao: ");
            scanf(" %[^\n]", r.descricao);

            printf("Codigo do estilista: ");
            scanf("%d", &r.cod_estilista);

            printf("Codigo da estacao: ");
            scanf("%d", &r.cod_estacao);

            printf("Ano: ");
            scanf("%d", &r.ano);

            f = fopen("estilistas.txt", "r");

            if (f != NULL) {
                while (fscanf(f, "%d;%49[^;];%f\n",
                    &es.cod, es.nome, &es.salario) == 3) {

                    if (es.cod == r.cod_estilista)
                        achou1 = 1;
                }
                fclose(f);
            }

            f = fopen("estacoes.txt", "r");

            if (f != NULL) {
                while (fscanf(f, "%d;%49[^\n]\n",
                    &e.cod, e.nome) == 2) {

                    if (e.cod == r.cod_estacao)
                        achou2 = 1;
                }
                fclose(f);
            }

            if (achou1 == 1 && achou2 == 1) {
                f = fopen("roupas.txt", "a");

                fprintf(f, "%d;%s;%d;%d;%d\n",
                    r.cod, r.descricao, r.cod_estilista,
                    r.cod_estacao, r.ano);

                fclose(f);
                printf("Roupa cadastrada!\n");
            } else {
                printf("Estilista ou estacao nao cadastrados!\n");
            }
        }

        if (op == 4) {
            int codigo;
            Roupa r;
            Estilista es;
            FILE *f, *g;

            printf("Codigo da estacao: ");
            scanf("%d", &codigo);

            f = fopen("roupas.txt", "r");

            if (f != NULL) {
                while (fscanf(f, "%d;%79[^;];%d;%d;%d\n",
                    &r.cod, r.descricao, &r.cod_estilista,
                    &r.cod_estacao, &r.ano) == 5) {

                    if (r.cod_estacao == codigo) {
                        printf("\nRoupa: %s", r.descricao);
                        printf("\nAno: %d", r.ano);

                        g = fopen("estilistas.txt", "r");

                        if (g != NULL) {
                            while (fscanf(g, "%d;%49[^;];%f\n",
                                &es.cod, es.nome, &es.salario) == 3) {

                                if (es.cod == r.cod_estilista)
                                    printf("\nEstilista: %s\n", es.nome);
                            }
                            fclose(g);
                        }
                    }
                }
                fclose(f);
            }
        }

    } while (op != 0);

    return 0;
}