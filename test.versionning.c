#include <stdio.h>
int main(){
    int N,i,j;
    do{
        printf("Entrer un entier positif: ");
        scanf("%d",&N);
        if(N<=0){
            puts("Erreur: la valeur saisi est negative.");
        }
    }while(N<=0);
    for(i=1;i<=N;i++){
        for(j=1;j<=10;j++){
            printf("%d * %d = %d\n",i,i,i*j);
        }
        printf("\n");
    }
}
