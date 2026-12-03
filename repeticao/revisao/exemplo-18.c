#include <stdio.h>
int  main(){
    int n;
    int numero;
    int contador = 1;
    int maior_contador = 1;

    printf("Digite a quantidade de leituras: ");
    scanf("%i", &n);
    printf("Digite a primeira leitura: ");
    scanf("%i", &numero);
    int maior = numero;
    for (int i=1; i<n; i++){
        printf("Digite a %i-essima leitura: ", i+1);
        scanf("%i", &numero);
        if(numero > maior){
            contador += 1;
        }else{
            if(contador > maior_contador){
                maior_contador  =contador;
            }
            contador = 1;
        }
        maior = numero;
    }
    printf("Contador: %i\n", maior_contador);
    
    return 0;
}