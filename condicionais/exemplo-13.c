
#include <stdio.h>
int main(){
    char operacao; // + - / *
    int numero1, numero2;
    printf("Escolha a operação: ");
    scanf("%c", &operacao);

    printf("Digite dois números: ");
    scanf("%d %d", &numero1, &numero2);

    switch (operacao){ // char int
        case '+':{
            int resultado = numero1 + numero2;
            printf("A soma é: %d\n", resultado);
            
        }
        case '-':{
            int resultado = numero1 - numero2;
            printf("A diferença é: %d\n", resultado);
            break;
        }
        case '*':{
            int resultado = numero1 * numero2;
            printf("O produto é: %d\n", resultado);
            break;
        }
        case '/':{
            if (numero2!=0){
                int resultado = numero1 / numero2;
                printf("A divisão é: %d\n", resultado);
            }else{
                printf("Eu já disse, não pode por zero!\n");
            }
            break;
        }
        default: 
            printf("Operação inválida\n");
    }

    return 0;
}