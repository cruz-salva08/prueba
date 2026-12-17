#include<stdio.h>/*haz la secuencia fibonacci para N veces*/
int main(void){
    int n;

    scanf("%i",&n);

    int a=1;
    int b=0;
    int i=1;

    while(i<=n){
        i=a+b;
        a=b;
        a=i;
        printf("%i",i);
    }


    return 0;

}
