#include <stdio.h>
#include <math.h>
#include <stdlib.h>


int eleva(int numero, int cuanto){
    int valor;
    if (cuanto==0)
        valor = 1;
    else
        valor =3 * eleva(numero,cuanto -1);
    return valor;
}

int main(){
    printf("%d", eleva(2,3));
    return 0;
    
}