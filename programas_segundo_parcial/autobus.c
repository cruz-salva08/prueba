/*una compania de viajes cuenta con tres tipos de autobuses a,b,c, CADA UNO tiene un presio por kilometro recorrido por persona los costos respectivos
 son :2 pesos , 2.50 pesos y 3 pesos. se requiere encontrar el costo total y por persona del viaje considerando que cuando este se presupuesta debe haber un 
 minimo de 20 personas, de lo contrario el cobro se realiza con base en este numero limite*/


#include<stdio.h>
int main(void){
 
 int tipo,personas;
 float presio, distancia,total;
    printf(" TIPO DE AUTOBUS \n");
    printf("[1].-   autobus a    $2 por km\n");
    printf("[2].-    autobyus b   $2.50 por km\n");
    printf("[3].-    autobus c    $3 por km\n");
    scanf("%i",&tipo);

    switch(tipo){
        case 1 :
        presio=2.00;
        break;

        case 2:
        presio=2.50;
        break;

        case 3:
        presio=3;
        break;

        default:
        printf(" no valido\n");
    }
      

    printf("ingresse la cantidad de km recorridos\n");
    scanf("%f",&distancia);
     

    printf("cantidad de personas\n");
    scanf("%d",&personas);

    if(personas<=0 || distancia<=0){

          printf("no valido\n");  
    }
    
    else{
        total=distancia*presio*personas;

        printf("costo por persona   %.2f\n"   ,distancia*presio);

    }

         if(personas>=20){
            printf("costo del viaje %.2f\n",total);

         }
        else{
            printf("personas insuficientes\n");
        }
        

        return 0;

}
