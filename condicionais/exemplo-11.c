/** 
Escreva um programa em linguagem C que leia uma letra digitada
 a partir do teclado do computador e verifique se ela é 
 vogal ou consoante. Desconsidere acentuações e use a 
 tabela ASC II para verificação.
*/
#include <stdio.h>
int main(){
    char letra;
    printf("Digite uma letra: ");
    scanf("%c", &letra);

    printf("Letra: %c \n", letra);
    printf("Numero: %i \n", letra);

    if ( letra == 65 | // A
        letra == 69 | // E
        letra == 73 | // I
        letra == 79 | // O
        letra == 85 ){ // U
        printf("O usuario digitou uma vogal\n");
    }else if ( letra == 97 | // a
        letra == 101 | // e
        letra == 105 | // i
        letra == 111 | // o
        letra == 117 ){ // u
        printf("O usuario digitou uma vogal minuscula\n");
    }else{
        printf("O usuario digitou uma consoante\n");
    }

    // if( letra =='A' | letra =='E' | letra =='I'| letra =='O'| letra =='U'){
    //     printf("vogal\n");
    // }
    return 0;
}