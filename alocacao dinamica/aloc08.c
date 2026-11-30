#include <stdio.h>
#include <stdlib.h>

int *funcao(int n){
    int *v=(int*)malloc(n*sizeof(int));
    if(n<0){
        return NULL;
    }
    return v;



}

int main(){
    int n;
    printf("digite o tamanho do vetor: ");
    scanf("%d",&n);

    if(funcao(n)==NULL){
        printf("vc digitou um valor negativo seu burro");
    }
}
