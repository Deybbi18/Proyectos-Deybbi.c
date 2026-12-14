#include <stdio.h>
#include <string.h>

int main(){

int boot = 1;
int num1,num2;
int result = 0;
char opciones[50];

    printf("     Calculadora V3      \n");
    printf("By Deybbi\n");
    while (boot == 1){
        printf("inserta el primer numero:");
        scanf("%d",&num1);

        printf("\ninserta el segundo numero:");
        scanf("%d",&num2);

        printf("\n*LISTA*   \n");
        printf("sumar\n");
        printf("restar\n");
        printf("multiplicar\n");
        printf("dividir\n");
        printf("salir\n");
        scanf("%49s", opciones);

        if (strcmp(opciones, "sumar") ==0){
            result = num1 + num2;
            printf(" %d + %d = %d\n",num1,num2,result);

        } else if (strcmp(opciones, "restar") ==0){
            result = num1 - num2;
            printf(" %d - %d = %d\n",num1,num2,result);

        } else if (strcmp(opciones, "multiplicar") ==0){
            result = num1 * num2;
            printf(" %d * %d = %d",num1,num2,result);

        } else if (strcmp(opciones, "dividir") ==0){
            result = num1 / num2;
            printf(" %d / %d = %d",num1,num2,result);

        } else if (strcmp(opciones, "salir") ==0){
            boot = 0;
            printf("goodbye\n");

        } else {
            printf("Elige una de la lista\n");

        }

    }
    return 0;
}
