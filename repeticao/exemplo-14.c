/*
Escreva um programa em linguagem C que leia uma quantidade 
indeterminada de números inteiros, calcule e exiba quantos 
números positivos e negativos foram digitados. 
O algoritmo deve continuar até ser digitado o zero.
*/
#include <stdio.h>
int main(){
    int numero, positivos=0, negativos=0;
    printf("Digite um numero");
    scanf("%i", &numero);
    while (numero!=0){
        if(numero>0){
            positivos = positivos+1;
        }else{
            negativos++;
        }
        printf("Digite um numero");
        scanf("%i", &numero);
    }
    printf("Positivos: %i \n", positivos);
    printf("Negativos: %i \n", negativos);
    
    return 0;
}