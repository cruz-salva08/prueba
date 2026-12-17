#include<stdio.h>
#include<time.h>
/*#include<ctype.h>
#include <string.h>*/
int main(){

    char palabra[50];
    
    printf("Ingrese una palabra: ");
    fgets(palabra, 50, stdin);

    /*for(int i=0;palabra[i]!='\0'; i++){
        palabra[i]=toupper(palabra[i]);
    }
        */


        /*int n;
        n=strlen(palabra)
        */
    for(int i=0; palabra[i]!='\0'; i++){
        if(palabra[i]>='a' && palabra[i]<='z'){
            palabra[i]=palabra[i]-32;
        }
        else if(palabra[i]>='A' && palabra[i]<='Z'){
            palabra[i]=palabra[i]+32;
        }
    }
    printf("La palabra en mayusculas es: %s", palabra);




    return 0;
}