#include <stdio.h>
int main(){
  int idades[5];
  // 18 17 25 32 28
  for( int i=0; i<5; i++){
     printf("Digite a idade: ");
     scanf("%d", &idades[4]);
  }

  for( int i=0; i<5; i++){
     printf("Idade: %i\n", idades[i]);
  }

  printf("Idade indice 5: %i\n", idades[5]);

return 0; 
}