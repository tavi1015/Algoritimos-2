#include <stdio.h>
#include <stdlib.h>

int *funcao(int n,int m[n][n], int v[]){
    int *vc=(int*)malloc(n*sizeof(int));

    

    for (int i = 0; i < n; i++){
        for (int j = 0; j < n; j++){
            printf("digite os numeros da matiz: ");
            scanf("%d",&m[i][j]);
        }
        
        
    }
    for (int k = 0; k < n; k++)
    {
        printf("digite os numeros do vetor: ");
        scanf("%d",&v[k]);
    }

    for (int i = 0; i < n; i++){
        vc[i]=0;
        for (int j = 0; j < n; j++)
        {
            vc[i]+=m[i][j]*v[j];
        }
        
        
    }
    
    
    


    return vc;
}

int main(){
    int n;

    printf("digite o numero n: ");
    scanf("%d",&n);
    int m[n][n];
    int v[n];
    int *vc=funcao(n,m,v);
    for (int i = 0; i < n; i++)
    {
        printf("esse e o numero do vetor: %d", vc[i]);

    }
    
    

    free(vc);

    
    



    return 0;
}