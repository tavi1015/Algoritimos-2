//7) Faça uma função que retorne o ponteiro para um vetor de N elementos inteiros
//alocados dinamicamente. O array deve ser preenchido com valores de 0 a N − 1.

#include <stdio.h>
#include <stdlib.h>

int *funcao( int n){
    int *v=(int*)malloc(n*sizeof(int));
    for (int i = 0; i < n; i++)
    {
        v[i]=i;
    }
    return v;
}

int main(){
    int n;
    printf("digite o tamanho do vetor: ");
    scanf("%d",&n);
    int *v= funcao(n);

    for (int i = 0; i < n; i++)
    {
        printf("esse e o numero do vetor: %d",v[i]);
    }
    free(v);
    return 0;
}

