#include <stdio.h>
int  main(){
    int altura, largura;  // 4 7
    printf("Digite altura e largura: ");
    scanf("%i %i", &altura, &largura);
    for (int a=1; a<=altura; a++){
        for(int l=1; l <= largura; l++){
            if(a == altura || a == 1 | l == largura | l ==1){
                printf("*");
            }else{
                printf(" ");
            }
        }
        printf("\n");
    }
    
    return 0;
}