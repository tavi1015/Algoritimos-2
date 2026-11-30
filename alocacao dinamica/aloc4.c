#include <stdio.h>
#include <stdlib.h>

int main(){
    int tam;
    printf("digite o tamanho do vetor: ");
    scanf("%d",&tam);
    int *vet=(int *) malloc(tam* sizeof(int));

    for (int i = 0; i < tam; i++)
    {
        printf("digite os numeros do vetor: ");
        scanf("%d",&vet[i]);
    }
    for (int i = 0; i < tam; i++)
    {
       printf("esses sao os numeros do vetor: %d\n",vet[i]);
    }
    
    free(vet);


    return 0;
}
