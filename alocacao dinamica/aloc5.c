#include <stdio.h>
#include <stdlib.h>

int main(){
    int n;
    

    printf("digite o valor de n: ");
    scanf("%d",&n);
    
    
    while (n<=0)
    {
        printf("digite o valor de n: ");
        scanf("%d",&n);
    }
    int *V= (int*)malloc(n* sizeof(int));
    
    for (int i = 0; i < n; i++)
    {
        printf("digite os valores do vetor: ");
        scanf("%d", &V[i]);
        while (V[i]<2)
        {
            printf("valor invalido");
            printf("digite os valores do vetor: ");
            scanf("%d", &V[i]);

        }
        
    }
    
    free(V);


    return 0;
}