// Escreva um programa em linguagem C que leia um número inteiro
// e verifique se ele é positivo, neutro ou negativo
#include <stdio.h>
int main(){
    int numero;
    printf("Digite um número: ");
    scanf("%i", &numero);

    if (numero > 0 ){
        printf("Positivo!\n");
    } else if (numero < 0 ){
        printf("Negativo!\n");
    } else{
        printf("Neutro!\n");
    }

    // if (numero > 0 ){
    //     printf("Positivo!\n");
    // }
    // if (numero < 0 ){
    //     printf("Negativo!\n");
    // }
    // if (numero == 0 ){
    //     printf("Neutro!\n");
    // }

    return 0;
}