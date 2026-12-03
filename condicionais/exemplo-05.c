#include <stdio.h>
int main(){
  int numero;
  printf("Digite um número: ");
  scanf("%i", &numero);
  printf("Numero digitado: %i\n", numero);
  if (numero > 0){
     printf("Número positivo\n");
     printf("Número positivo\n");
  }
  printf("Depois do bloco\n");
  return 0; 
}