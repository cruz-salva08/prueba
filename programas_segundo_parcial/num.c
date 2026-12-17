#include<stdio.h>
int main(void){
    int n=0,i=1; 
    printf("introduce un numero\n");
    scanf("%d",&n);
    while (i<=n)
    {
        n=n-i;
        printf("%d\n",n);
        
    }


    return 0;
}
