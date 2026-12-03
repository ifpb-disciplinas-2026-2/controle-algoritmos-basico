#include <stdio.h>
int  main(){
    int a1, r, n;
    printf("Digite o primeiro termo e a razao: ");
    scanf("%i %i", &a1, &r);
    printf("Digite o numero de termos:");
    scanf("%i", &n);
    int soma = a1;
    for(int i=0; i<n; i++){
        printf("%i\n",soma);
        soma = soma +r;
    }
    return 0;
}