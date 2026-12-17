#include<stdio.h>
int main(void){
    int n,suma;
    printf("introduce un numero\n");
    scanf("%d",&n);
    suma=0;
    while(n>0){
        suma=suma+n;
        n--;
    }
    printf("la suma es: %d\n",suma); 



    return 0;
}
