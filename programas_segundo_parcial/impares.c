#include<stdio.h>
int main(void){
    int A,B,c=0;
    printf("ingresa dos numeros\n");
    printf("numero 1:\n");
    scanf("%d",&A);
    printf("numero 2\n");
    scanf("%d",&B);
    while (A<=B)
    {
        if(A%2==1){
            printf("%d\n",A);
            c++;

    
    }
    A++;
}
    printf("la cantidad de numeros son: %d",c);



    return 0;
}
