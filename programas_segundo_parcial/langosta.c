
/*tarea :la langosta aumada es una empresa dedicada a ofrecer banquetes sus tarifas son las siguientes:
el costo del platillo es de95 pesos por persona, pero si es el numero de personas es mayor a 200 pero menor o igual a 300, el costo es de 85 pesos
para mas de 300 personas ell costo por platillo es de 75 pesos. Haga un pŕograma en c para que calcule el costo del evento para N personas*/

#include<stdio.h>
 int main(void){

    int personas;
    float presio,total;

        printf("-------------LANGOSTA AHUMADA----------------\n");
        printf("ingresa la cantidad de personas en el evento\n");
        scanf("%i",&personas);
          
        if(personas<=200 && personas>0){
            presio=95;
        }
        else if(personas>=200 && personas<=300){
            presio=85;
        }
        else if(personas>=300){
            presio=75;
        }
        else{
            printf("no podemos atenderlos\n");
        
            return 0;

        }

     total=presio*personas;

        printf("    numero de personas   %i\n",personas);
        printf("    el costo por platillo $%.2f\n",presio);
        printf("    costo del evento $%.2f\n",total);

        return 0;

 }
