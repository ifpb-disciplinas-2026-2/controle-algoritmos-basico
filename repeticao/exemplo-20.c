#include <stdio.h>
int main(){
   for (int cont=0; cont <= 10; cont++){
     printf("Contador: %d\n", cont);
    if(cont==5){ 
        break;
    }
}
return 0; 
}