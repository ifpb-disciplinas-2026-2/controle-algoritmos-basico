#include <stdio.h>
int  main(){
    int n; //20
    printf("Digite um número: ");
    scanf("%i", &n);
    int contador = 0;
    for (int i=1; i <= n; i++){
        if (n % i ==0){
            contador++;
        }
    }
    printf("Total: %i\n", contador);
    return 0;
}