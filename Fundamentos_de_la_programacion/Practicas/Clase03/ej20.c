/*Hacer una funci´on que reciba cuatro n´umeros enteros que son el numerador y denominador de dos frac-
ciones sume estas dos fracciones y devuelva dos n´umeros enteros que sera el numerador y denominador de
la fracci´on suma. Hacer tambi´en un programa principal para ilustrar el uso de la función*/

#include <stdio.h>
#include <math.h>
#include <stdlib.h>

int sumarFracciones(int num1, int den1, int num2, int den2, int *numSuma, int *denSuma) {
    int resultado = 0;
    if(den1 == 0 || den2 == 0) {
        resultado = 1;
    }else {
        *numSuma = (num1 * den2) + (num2 * den1); // Aplicacion del maximo comun divisor para sumar fracciones
        *denSuma = den1 * den2;
        resultado = 0;
    }
    return resultado;
}

int main(){
    int num1, den1, num2, den2;
    int numSuma, denSuma;

    printf("Introduzca el numerador y denominador de la primera fraccion (num1 den1): ");
    scanf("%d %d", &num1, &den1);

    printf("Introduzca el numerador y denominador de la segunda fraccion (num2 den2): ");
    scanf("%d %d", &num2, &den2);

    if( sumarFracciones(num1, den1, num2, den2, &numSuma, &denSuma)){
        printf("Error: El denominador no puede ser cero.\n");
    }else{
        printf("La suma de las fracciones %d/%d + %d/%d es: %d/%d\n",num1,den1,num2,den2, numSuma, denSuma);
    } 
        
    return 0;

    
}