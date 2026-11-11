/*Realizar un programa que permita calcular el ´area de un cuadrado, un c´ırculo o un tri´angulo equil´atero.
El programa ha de presentar un men´u pedir los datos necesarios y hacer el c´alculo.*/

#include <stdio.h>
#include <math.h>
#include <stdlib.h>

void mostrarMenu() {
    printf("MENU DE FIGURAS\n");
    printf("1. Cuadrado\n");
    printf("2. Circulo\n");
    printf("3. Triangulo Equilatero\n");
    printf("4. Salir\n");
}

int areaCuadrado(float lado) {
    return lado * lado;
}

int areaCirculo(float radio) {
    return  M_PI * radio * radio;
}

int areaTrianguloEquilatero(float lado) {
    return (sqrt(3) / 4) * lado * lado;
}

int main(){

    int opcion;
    float lado;

    do{
        mostrarMenu();
        printf("Introduzca la opcion: ");
        scanf("%d", &opcion);

        switch(opcion){
            case 1:
                printf("Ingrese el lado del cuadrado: ");
                scanf("%f", &lado);
                printf("El area del cuadrado es: %f\n", areaCuadrado(lado));
                break;
            case 2:
                printf("Ingrese el radio del circulo: ");
                scanf("%f", &lado);
                printf("El area del circulo es: %.4f\n", areaCirculo(lado));
                break;
            case 3:
                printf("Ingrese el lado del triangulo equilatero: ");
                scanf("%f", &lado);
                printf("El area del triangulo equilatero es: %.4f\n", areaTrianguloEquilatero(lado));
                break;
            case 4:
                printf("Saliendo...\n");
                break;
            default:
                printf("Opcion invalida.\n");
        }
    }while(opcion != 4);

}