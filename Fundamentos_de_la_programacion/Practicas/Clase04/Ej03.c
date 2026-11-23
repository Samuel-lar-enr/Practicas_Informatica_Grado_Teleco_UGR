// 3. Realizar una funci´on que elimine los elementos repetidos de un vector, guardando el resultado en el mismo
//vector.
#include <stdio.h>
#include <math.h>
#include <stdlib.h>

int main(){
    int numeros[10] = {3, 5 , 5 , 6, 8, 9, 10 ,3 ,6, 9};

    for (int i = 0; i < 10; i++)
    {
        for (int j = i+1; j < 10; j++)
        {
            if(numeros[i] == numeros[j]){
                numeros[j]= 0;
            }
        }
        
    }
    for (int i = 0; i < 10; i++)
    {
        if (numeros[i] == 0 ){
            int sustituto = 0;                              // Pregunta ¿ que pasa si pongo sustituto en el for de abajo (j), que debería salir ?
            for (int j = i+1; j < 10; j++)
            {
                if(numeros[j] != 0 && sustituto == 0){
                    numeros[i] = numeros[j];
                    numeros[j] = 0;
                    sustituto = 1;
                }
            }
        }
        
    }

    for (int  i = 0; i < 10; i++)
    {
        printf("numero %d = %d\n", i, numeros[i]);
    }
    
    
}