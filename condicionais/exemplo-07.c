// Escreva um programa em linguagem C que leia dois números, 
// verifique e imprima o maior.
#include <stdio.h>
int main(){
    int a, b;
    printf("Digite dois números: ");
    scanf("%i %i", &a, &b);
    // if(a > b){
    //     printf("O valor de A: %i é maior!\n", a);
    // }
    // if(a < b){
    //     printf("O valor de B: %i é maior!\n", b);
    // }
    if(a > b){
        printf("O valor de A: %i é maior!\n", a);
    }else{
        printf("O valor de B: %i é maior!\n", b);
    }
    return 0;
}