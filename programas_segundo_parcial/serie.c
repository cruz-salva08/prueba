#include<stdio.h>
int main(void){

    int a,b,cont=0;
    printf("Enter a number 1: ");
    scanf("%d", &a);
    printf("Enter a number 2: ");
    scanf("%d", &b);

    for(int i=a; i<=b; i+=2){
        printf("%d ", i);
        cont++;
    
    }
        printf("la cantidad de numeros son: %d",cont);
     
    return 0;
}
