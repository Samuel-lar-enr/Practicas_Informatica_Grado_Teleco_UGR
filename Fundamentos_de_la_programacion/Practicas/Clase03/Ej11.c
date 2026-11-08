/*Hacer una funci´on reciba un n´umero entero y que devuelva el n´umero de cifras que este n´umero entero
tiene. Hacer un programa que muestre el uso de la funci´on.*/

#include <stdio.h>
#include <math.h>
#include <stdlib.h>

int contarCifras(int numero){
    int resultado = 0;

    do {
        resultado++;
        numero /= 10;

    } while (numero != 0);

    return resultado;
}

int main(){
    int numero;
    printf("Introducir un numero entero: ");
    scanf("%d", &numero);
    
    printf("El numero %d tiene %d cifras.\n", numero, contarCifras(numero));
    
    return 0;

    
}