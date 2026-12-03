// Escreva um programa em linguagem C que leia duas notas e 
// determine se o aluno está aprovado, ou não. 
// Considere a média maior que 7, aprovado; 
// menor que 4, reprovado; e, maior que 4 e menor que 7, Final.
#include <stdio.h>
int main(){
    float nota1, nota2, media;
    printf("Digite as duas notas: ");
    scanf("%f %f", &nota1, &nota2);
    media = (nota1+nota2)/2;
    // printf("%.2f\n", media);
    if (media >= 7){
        printf("Aprovado!\n");
    }else if (media >= 4){
        printf("Final!\n");
    }else{
        printf("Reprovado!\n");
    }
    return 0;
}