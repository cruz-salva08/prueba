#include<stdio.h>
    int main(void){
/*haga un programa que me diga cuantos numueros primos hay y que numeros son en un rango a b*/

    int a, b , primo, contador=0;

    printf("introduce a\n");
    scanf("%i",&a);
    printf("introduce b\n");
    scanf("%i",&b);


        for(int numero=a;numero<=b;numero++){
            primo=1;

            for(int divisor=2;divisor<numero;divisor++){
                if(numero%divisor==0){
                    primo=0;
                    break;
                }

            }
        

            if(numero>1&&primo==1){

            
                printf("\n%i",numero);
                contador++;
            }

    }
    printf("cantidad de numeros primos%i\n",contador);

    return 0;
}
