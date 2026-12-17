#include<stdio.h>
 int main(void){


    int n,contador=0;
    
    while(1){
        printf("Introduce un numero: \n");
        scanf("%i",&n);
      
      if(n==0)
          break;


       else if(n<0){
            printf("El numero es negativo\n");
        
        }
        else {
            printf("El numero es positivo:     %i\n",n);  
            contador++;
        }
    
    }  
    printf("La cantidad de numeros positivos es: %i\n",contador);
    return 0;
 }
