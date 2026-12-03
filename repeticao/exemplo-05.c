/*
Escreva um programa em linguagem C que exiba 
os números impares entre 1 a 10
*/
#include <stdio.h>
int main(){
    
    for(int numero = 1; numero <= 10; numero = numero +1){
        if(numero %2 == 1){
            int quadrado = numero * numero;
            printf("%d x %d = %d\n", numero, numero,quadrado);
            // 3 x 3 = 9
        }
    }
    return 0;
}