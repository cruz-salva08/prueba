#include<stdio.h>
    int main(void){

        int a,b;
        printf("introduce num1\n");
        scanf("%d", &a);
        printf("introduce num2\n");
        scanf("%d", &b);

        int i=0, n=a;
            
        if(a>b){

          

            while(n>=b){
                n=n-2;
                i=i+2;
                printf("%d\n", n);

            }



        }
         else{
            printf("no valido");
         }

        return 0;

    }

