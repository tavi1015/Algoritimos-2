#include <stdio.h>
#include <stdlib.h>
#include <string.h>
typedef struct 
{
    char nome[50];
    int idade;
    char endereco[100];
    
}Cadastro;

Cadastro *funcao(int n){
    Cadastro *vet  =(Cadastro*) malloc(n * sizeof(Cadastro));

    for ( int i = 0; i < n; i++)
    {
        printf("digite seu nome: \n");
        fgets(vet[i].nome,sizeof(vet[i].nome),stdin);
        vet[i].nome[strcspn(vet[i].nome, "\n")] = '\0';
        
        printf("digite sua idade: \n");
        scanf("%d",&vet[i].idade);
        getchar();

        printf("digite o endereço: \n");
        fgets(vet[i].endereco,sizeof(vet[i].endereco),stdin);
        vet[i].endereco[strcspn(vet[i].endereco, "\n")] = '\0';


    }return vet;
    
    
}

int main(){
    int n;

    printf("digite quantas pessoas serão cadastradas: ");
    scanf("%d", &n);
    getchar();

    Cadastro *Pessoa=funcao(n);

    for (int i = 0; i < n; i++)
    {
        printf("nome: %s, idade: %d, endereço: %s", Pessoa[i].nome,Pessoa[i].idade,Pessoa[i].endereco);
    }
    

    free(Pessoa);


    return 0;
}

