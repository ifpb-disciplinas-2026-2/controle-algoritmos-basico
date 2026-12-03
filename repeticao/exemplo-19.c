#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#define TENTATIVAS 5
int main(){
    srand(time(NULL));
    int ESCOLHIDO = rand() % 100 + 1;
    int menor = 1;
    int maior = 100;
    int numero;
    int i =1;
    do{
        printf("Digite um numero entre %i e %i \n", menor, maior);
        scanf("%i", &numero);
        if(numero < ESCOLHIDO){
            menor = numero;
        }  
        if (numero > ESCOLHIDO){
            maior = numero;
        } 
        i++;
    }while (i <= TENTATIVAS && numero != ESCOLHIDO);
    if(numero == ESCOLHIDO){
        printf("Você ganhou!!!\n");
    }else{
        printf("Você Perdeu!!!\n");
        printf("Numero escolhido: %i\n", ESCOLHIDO);
    }
    
    return 0;
}