/*
Escreva um programa em linguagem C que leia um número 
e exiba os seus divisores exatos.
 */

#include <stdio.h>
int main(){
    int numero;
    printf("Digite um número: ");
    scanf("%i", &numero);

    for(int contador = 1; contador <= numero; contador=contador+1){
        if(numero % contador == 0){
            printf("%i\n", contador);
        }
    }
    return 0;
}