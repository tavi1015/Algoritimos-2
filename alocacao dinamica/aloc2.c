#include <stdio.h>

typedef struct {
    int Nmat;
    char nome[50];
    float notas[3];
}aluno;

int main(){
    aluno aluno01;
    int soma =0;
    soma= sizeof(aluno01.nome)+sizeof(aluno01.Nmat)+sizeof(aluno01.notas);
    printf(" esse e o valor em bytes do nome %zu\n", sizeof(aluno01.nome));
    printf(" esse e o valor em bytes do notas %zu\n", sizeof(aluno01.notas));
    printf(" esse e o valor em bytes do matricula %zu\n", sizeof(aluno01.Nmat));

printf("soma: %d", soma);




    

    return 0;
}

