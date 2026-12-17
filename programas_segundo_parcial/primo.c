#include<stdio.h>
int main(void){
    int num, n=2, primo=1;
    printf("ingresa num1: \n");
    scanf("%d", &num);

if (num<2){
        primo=0;
    }


    while(n<num){
        if(num%n==0){
            primo=0;
            break;
        }
        
        n++;
    }
   
    if(primo==1){
        printf("este numero %d  es primo", num);
    }
    else{
        printf("este numero %d  no es primo", num);
    }


    return 0;
}
