#include<stdio.h>
    int main(void){
/*Se requiere un algoritmo para determinar cuánto ahorrará
una persona en un año, si al final de cada mes deposita variables cantidades
de dinero; además, se requiere saber cuánto lleva ahorrado cada mes.*/

    float ahorro, total=0;


    for(int i=0; i<=12; i++)
    {
        printf("          introduce el ahorro del mes\n");
        scanf("%f",&ahorro);
        total+=ahorro;
         printf("\t  el ahorro \n %.2f",total);
    }



return 0;

    }
