#include<stdio.h>
int main(void){

    for(int n=0;n<=5;n++){
        for (int i = 0;i<=5-n; i++)
        {
            printf(" ");
        }

        printf("*");

        if(n>1){

        for(int j=1;j<=2*n-3;j++){
            printf(" ");
        }
            printf("*");

             }
        printf("\n");     
    }





    for(int n=4;n>=1;n--){
        for (int i = 0;i<=5-n; i++)
        {
            printf(" ");
        }

        printf("*");

        if(n>1){

        for(int j=1;j<=2*n-3;j++){
            printf(" ");
        }
            printf("*");

             }
        printf("\n");     
    }


    
    return 0;
}
