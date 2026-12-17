#include<stdio.h>
int main(void){
 
    int n=5,B,A;
    printf("ingresa dos numeros\n");
    printf("numero 1:\n");
    scanf("%d",&A);
    printf("numero 2\n");
    scanf("%d",&B);


for( ;A<=B;A++){
    n=A;



    for(int i=1;i<=10;i++){
    
        printf("%i*%i=%i",i,n,i*n);
            
        if(i*n%2==1){
            printf("(impar)");
        }
           
        else{
                printf("(par)");
            }
        }
    
    }

    return 0;
}
