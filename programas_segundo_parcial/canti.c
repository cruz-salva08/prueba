#include<stdio.h>
int main(void){

/*Se requiere un algoritmo para determinar, de N cantidades,
cuántas son menores o iguales a cero y cuántas mayores a cero.*/
    int n, i, cont1=0, cont2=0;
        printf("introduce un numero\n");
        scanf("%d",&n); 
    for(i=1; i<=n; i++)
    {
         int num;
            printf("introduce un numero\n");
            scanf("%d",&num);
             if(num<=0)
         {
            cont1++;
         }
             else
             {
                  cont2++;
                 }
    }
    printf("la cantidad de numeros menores o iguales a cero es: %d\n",cont1);
    printf("la cantidad de numeros mayores a cero es: %d\n",cont2); 



return 0;
}

