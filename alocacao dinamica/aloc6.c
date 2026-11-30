#include <stdio.h>
#include <stdlib.h>


int funcao01(int n,int l, int c,int **m){
    for (int i = 0; i < l; i++){
        for (int j = 0; j < c;j++){
            if(m[i][j]=n){
                return 1;
            }
        }
    }
    return 0;

    
    

}
int main(){
    int l;
    int c;

    printf("digite a qtd de linhas: ");
    scanf("%d",&l);

    printf("digite a qtd de colunas: ");
    scanf("%d",&c);

    int **m=(int**) malloc(l* sizeof(int*));

    for ( int i = 0; i < l; i++)
    {
        m[i]=(int*) malloc(c* sizeof(int));
    }
    
    for (int i = 0; i < l; i++){
        for (int j = 0; j < c;j++){
            printf("digite os valores da matriz: ");
            scanf("%d",&m[i][j]);
        }
        
    }
    int n;
    printf("digite o valor: ");
    scanf("%d",&n);
    if(funcao01(3,l,c,m)==1){
        printf("numero encontrado: %d",n);
        
    }else{
        printf("numero não encontrado");
    }
    



    return 0;
}