/*Escribir una funci´on que calcule el producto de la primera y de la ´ultima cifra de un n´umero entero recibido
como argumento. Hacer un programa que muestre el uso de esta funci´on.*/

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

int sumaPrimSegunCifra(int numero){
    int primeraCifra = numero % 10; // Obatenemos la primera cifra dividiendo entre 10 y tomando el resto 
    int ultimaCifra = numero/pow(10, contarCifras(numero) - 1); // Obtenemos la ultima cifra dividiendo entre 10 elevado a la cantidad de cifras menos 1 (para que no e 0)
    //printf("La primera cifra es: %d\n", primeraCifra);
    //printf("La ultima cifra es: %d\n", ultimaCifra);
    return primeraCifra * ultimaCifra;
}

int main(){
    int numero;
    printf("Introducir un numero entero: ");
    scanf("%d", &numero);
    
    printf("El producto de la primera y ultima cifra del numero %d es: %d\n", numero, sumaPrimSegunCifra(numero));
    
    return 0;
    
}