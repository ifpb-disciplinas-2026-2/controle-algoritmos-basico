/*
Escreva um programa em linguagem C que leia 8 números inteiros 
e exiba o maior valor lido.
*/
#include <stdio.h>
int main(){
    int numero;
    printf("Digite o numero: ");
    scanf("%i", &numero);
    int maior = numero;

    for(int contador =1; contador <=7; contador = contador+1){
        printf("Digite o numero: ");
        scanf("%i", &numero);
        if (numero > maior){
            maior = numero;
        }
    }
    printf("Maior: %i\n", maior);
    return 0;
}