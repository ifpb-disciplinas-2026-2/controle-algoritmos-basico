/*
Escreva um programa em linguagem C que leia 5 números reais, 
verifique e exiba quantos dos números lidos são maiores que 10.
 */

#include <stdio.h>
int main(){
    float num;
    int contador = 0;
    for(int numero = 1; numero <=5; numero = numero +1){
        printf("Digite um número: ");
        scanf("%f", &num);
        if(num > 10){
            contador = contador + 1;
        }
    }
    printf("Numeros maiores que dez: %i\n", contador);
    return 0;
}