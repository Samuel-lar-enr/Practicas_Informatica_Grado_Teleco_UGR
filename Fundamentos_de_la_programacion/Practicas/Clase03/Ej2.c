/*Encuentre los errores de las siguientes funciones:
int sum (int n) {
if (0 == n)
return 0;
else
n = n + 5;
}
void f(float a) {
float a;
printf("%f", a);
}
void producto (int a) {
return a*a;
}*/

#include <stdio.h>
#include <math.h>
#include <stdlib.h>

int sum (int n) {
    int resultado = 0;
if (0 != n)
    resultado = n + 5;
return resultado;
}

void f(float a) {
    printf("%f", a);
}
void producto (int a) {
    printf("\n%d", a*a);
}

int main(){
    printf("Suma: %d\n", sum(5)); //10
    f(3.14); //se muestra por patalla tal 
    producto(4); //16
    
}