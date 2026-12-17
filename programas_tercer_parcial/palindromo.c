#include<stdio.h>

int main(){

    char cadena[50],aux[50];
    int j=0,palindromo=1;
    printf("Ingrese una cadena de caracteres: ");
    fgets(cadena,50, stdin);

    for(int i=0; cadena[i]!='\0'; i++){
        if(cadena[i]!=' '&&cadena[i]!='\n'){
            aux[j]=cadena[i];
            j++;
        }
        aux[j]='\0';
    }
    for(int i=0; i<j/2; i++){
        if(aux[i]!=aux[j-1-i]){
         palindromo=0;
         break;
           
        }
    }
   if(palindromo==1){
     printf("La cadena es palindromo");

   }
   else{
    printf("La cadena no es palindromo");
   }

 return 0;
}