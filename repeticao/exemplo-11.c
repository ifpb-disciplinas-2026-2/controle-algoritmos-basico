// O que esse algoritmo faz?
#include <stdio.h>
int main(){
  int numero=1, contador=1;
  printf("%d\n", numero);
  while (numero==contador){
     printf("Digite um número: ");
     scanf("%i", &numero);
  }
return 0; 
}