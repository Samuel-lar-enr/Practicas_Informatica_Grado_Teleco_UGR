/*1. Escribir una definici´on apropiada de vectores para cada uno de los siguientes problemas:
a) Definir un vector de 12 componentes enteros llamado vector. Asignar los valores 1, 4, 7, 10, . . . , 34 a
los elementos del vector.
b) Definir un vector de cuatro caracteres llamado letras. Asignar los valores ’H’, ’o’, ’l’, ’a’ a las
componentes del vector.
c) Definir un vector de 6 elementos llamado Valor. Asignar los valores 1, 1/2 , . . . , 1/6 a los elementos del
vector.*/

#include <stdio.h>
#include <math.h>
#include <stdlib.h>

int main(){

    int sumaDetres[12];
    for(int i=0; i<12; i++){
        sumaDetres[i] = 1 + (i*3);
    }
    
    char letras[4] = {'H', 'o', 'l', 'a'};

    float Valor[6];
    for(int i=0; i<6; i++){
        Valor[i] = (float) 1 / (i+1);
    }

}