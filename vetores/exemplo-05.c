// Escreva um programa em linguagem C que preencha um vetor 
// com cinco posições e, em seguida, exiba apenas os números 
// pares existentes no vetor.
#include <stdio.h>
#define TAMANHO 5 // constante
int main(){
    int numeros[TAMANHO];
    // 13 14 15 16 17
    for(int i=0; i < TAMANHO; i++){
        printf("Digite um número: ");
        scanf("%i", &numeros[i]);
    }
    for(int i=0; i < TAMANHO; i++){
        if( numeros[i] %2 ==0){
            printf("%i\n", numeros[i]);
        }
    }

}
