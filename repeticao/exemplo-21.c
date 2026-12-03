#include <stdio.h>
int main(){
   for (int cont=0; cont <= 10; cont++){
     if(cont==5) continue;
     printf("Contador: %d\n", cont);
}
return 0; 
}