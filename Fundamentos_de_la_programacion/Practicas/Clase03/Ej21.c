/*Realizar un programa que pida n´umeros enteros hasta que se introduzca el cero. El programa debe sumar
todos los n´umeros pares y los n´umeros impares para al finalizar mostrar estas sumas.*/

#include <stdio.h>
#include <math.h>
#include <stdlib.h>

int main(){

    int numero, sumaPares = 0, sumaImpares = 0;

    do {
        printf("Introduce un numero entero (0 para terminar): ");
        scanf("%d", &numero);

        if (numero != 0) {
            if (numero % 2 == 0) {
                sumaPares += numero;
            } else {
                sumaImpares += numero;
            }
        }
    } while (numero != 0);

    printf("Suma de numeros pares: %d\n", sumaPares);
    printf("Suma de numeros impares: %d\n", sumaImpares);

    return 0;
    
}