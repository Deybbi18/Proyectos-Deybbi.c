#include <stdio.h>

int calcularArea(int largo, int ancho){
    return largo * ancho;

}
int main(){

int largo = 0;
int ancho = 0;
int inicio = 1;


printf("+==============================+\n");
printf("|     Calculadora de area      |\n");
printf("+==============================+\n");
while (inicio == 1){
printf("Inserta el largo: ");
scanf("%d",&largo);

printf("Inserta el ancho: ");
scanf("%d",&ancho);

 int area = calcularArea(largo,ancho);

printf("El area es: %d\n",area);

}

return 0;
}


