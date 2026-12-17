#include<stdio.h>
int main(void){

    int a, b;

    printf("introduce num1\n");
    scanf("%d", &a);
    printf("introduce num2\n");
    scanf("%d", &b);


    if(a>=-10 && a<=10 && b>=-10 && b<=10){


         for(int n = a; n <= b; n++){
            printf("%d\n", n);
    }
           
    }
else{
    printf("los numeros no estan en el rango de -10 a 10\n");
}

    


return 0;

}
