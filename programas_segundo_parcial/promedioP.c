#include<stdio.h>
 int main(void){

    /*se requiere un prorama para obtener la estatura promedio de un grupo de personas
    cuyo numero de miembros se desconose el ciclo debe ejecutarse siempre y cuando se tenga una estatura registrada*/

int np;
float estarura, promedio;
  
    printf("introduce el numero de personas\n");
    scanf("%d", &np);
    promedio=0;


    
    for (int i = 0; i < np; i++)
    {
       scanf("%f",&estarura);
       promedio=promedio+estarura;
       

       if(estarura<=0)
       {
          promedio=promedio+estarura;
          promedio/=np;
    
       }
    }
     promedio=promedio/np;

    
    printf("la estatura prom es %.2f",promedio);

    return 0;
 }
