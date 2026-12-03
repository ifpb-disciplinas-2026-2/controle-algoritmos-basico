#include <stdio.h>
int  main(){
    int inicio, fim;
    printf("Digite o inicio e fim: ");
    scanf("%i %i", &inicio, &fim);
    if(inicio > fim){
        int aux = inicio;
        inicio = fim;
        fim = aux;
    }
    for(int i=inicio; i<= fim; i++){
        if(i %5==0){
            printf("%i\n", i);
        }
    }
    return 0;
}