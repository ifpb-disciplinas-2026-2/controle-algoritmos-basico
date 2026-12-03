/*
Escreva um programa em linguagem C que leia um número inteiro e
 positivo, que representa um ano, e identifique se este 
 é um ano bissexto ou não. 
 Considere que o ano é bissexto quando ele é divisível por 400.
Caso contrário, este precisará ser divisível por 4 e 
não ser divisível por 100.
Exemplo de saída: “O ano 2020 é bissexto”
*/
#include <stdio.h>
int main(){
    int ano;
    //Entrada de dados
    printf("Digite o ano: ");
    scanf("%i", &ano);
    
    //Processamento
    if (ano % 400 == 0){ // ano é divido por 400
        printf("Ano bissexto! \n"); 
    }else if (ano % 4 == 0 & ano % 100 !=0){
        printf("Ano bissexto! \n"); 
    }else{
        printf("Ano não é bissexto! \n");
    }

    return 0;
}