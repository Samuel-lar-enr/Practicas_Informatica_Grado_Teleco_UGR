/*Realizar un programa para que escriba todos los n´umeros primos entre 1 y N, siendo N un n´umero
introducido por el usuario.*/
#include <stdio.h>
#include <math.h>
#include <stdlib.h>

int main(){

    int n, esPrimo;

    printf("Introducir el valor de N: ");
    scanf("%d", &n);
    
    printf("Los números primos entre 1 y %d son:\n", n);

    for(int i = 2; i <= n; i++){
        esPrimo = 1;
        for(int j = 2; j < i; j++){
            if(i % j == 0){
                esPrimo = 0;
                break;
            }
        }
        if(esPrimo){
            printf("%d ", i);
        }
    }
    printf("\n");
    return 0;
}