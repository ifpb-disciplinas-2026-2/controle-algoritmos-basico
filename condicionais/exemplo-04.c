// Ler dois números e exibir a sua soma
#include <stdio.h>
int main(){
    //entrada
    int primero;
    int segundo;
    printf("Digite dois números: ");
    // scanf("%d",&primero);
    // scanf("%d",&segundo);
    scanf("%d %d", &primero, &segundo);
    //processamento
    int soma = primero + segundo;
    //saída
    printf("O valor da soma: %d \n", soma);
    return 0;
}