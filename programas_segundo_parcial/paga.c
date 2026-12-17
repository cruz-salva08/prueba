#include<stdio.h>
int main(void){

    int n;
    float h,total=0,sueldo;
    printf("precio por hora\n");
    scanf("%i",&n);

    
    for(int i=1;i<=6; i++){
        printf("horas trabajadas\n");
        scanf("%i",&h);
        total+=h;
        
    }
    sueldo=total*n;
    printf("total de horas%.2f",total);
    printf("sueldo semanal%.2f",sueldo);
    

    return 0;
}
