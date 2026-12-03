/*
Escreva um programa em linguagem C que exiba 
os números impares entre 1 a 10
*/
#include <stdio.h>
int main(){
    for(int numero = 1; numero <= 10; numero = numero +2){
            printf("%d\n", numero);
    }
    return 0;
}