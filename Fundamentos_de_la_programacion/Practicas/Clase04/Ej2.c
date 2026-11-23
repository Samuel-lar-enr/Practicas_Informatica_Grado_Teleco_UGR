/*2. Dado un vector de n´umeros reales, realizar una funci´on que determine el primer y segundo elemento m´as
grandes del vector. Sin usar para esto la ordenaci´on.*/

#include <stdio.h>
#include <math.h>
#include <stdlib.h>

int main(){
    float numeros[10] = {3.5, 7.2, 1.8, 9.0, 4.6, 2.1, 8.3, 5.7, 6.4, 0.9};
    float max1= 0, max2= 0;

    for(int i=0; i<10; i++){
        if(numeros[i] > max1){  // Si el numero actual (i) es mayor a max1, max2 pasa a ser max1 y max1 pasa a ser el numero actual (i)
            max2 = max1;        
            max1 = numeros[i];
        } else if(numeros[i] > max2 && numeros[i] != max1){ // Si el numero actual (i) es mayor a max2 y no es igual a max1, max2 pasa a ser el numero actual (i)
            max2 = numeros[i];
        }
    }
    printf("El primer elemento mas grande es: %.2f\n", max1);
    printf("El segundo elemento mas grande es: %.2f\n", max2);
}

