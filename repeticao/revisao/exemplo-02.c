#include <stdio.h>
int  main(){
    int n; //123
    printf("Digite um número: ");
    scanf("%i", &n);
    int contador = 1;
    while(n >= 10){
        n = n /10;
        contador++;
    }
    printf("Algarismos: %i\n", contador);
    return 0;
}