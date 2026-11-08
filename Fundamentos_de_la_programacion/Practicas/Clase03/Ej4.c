/*Escribir una funci´on en C para aceptar mensajes de confirmaci´on. La funci´on debe imprimir en la pantalla
el mensaje ¿Confirmar (S/N)? y s´olo aceptar´a las pulsaciones de las teclas S y N (en may´uscula o
min´uscula). La funci´on devolver´a false (0) si se ha pulsado N o bien true (1) si se ha pulsado S .
Hacer un main que muestre como se usa la funci´on.*/

#include <stdio.h>
#include <math.h>
#include <stdlib.h>

int main(){
    char respuesta;
    int resultado;
    do {
        printf("¿Confirmar (S/N)? ");
        scanf(" %c", &respuesta);
    } while (respuesta != 'S' && respuesta != 's' && respuesta != 'N' && respuesta != 'n');
    if (respuesta == 'S' || respuesta == 's') {
        printf("Confirmado\n");
        resultado = 1; // true
    } else {
        printf("No confirmado\n");
        resultado = 0; // false
    }
    return resultado;
}