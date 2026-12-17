#include<stdio.h>
int main(void){

    int n,fac=1;
    printf("introduce n\n");
    scanf("%i",&n);
    


 for(int i=1; i<=n;i++){
    
    fac=fac*i;
    
}
    printf("%i",fac);

   return 0;
} 
