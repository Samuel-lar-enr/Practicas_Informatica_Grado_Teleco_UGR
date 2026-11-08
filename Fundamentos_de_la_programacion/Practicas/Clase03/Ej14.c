//14. Mostrar qu´e escriben los siguientes programas, para las entradas 1, 3 y 7;
/*
#include <stdio.h>

void sumar(int *x, int *a, int *z, int sum) {
    scanf("%d", x);            // como x,a,z ya son punteros, se puede usar scanf para modificar sus valores sin usar &
    scanf("%d", a); 
    scanf("%d", z);
    sum = (*x) + (*a) + (*z); // no hay puntero para sum, por lo que no se modifica el valor de sum en main
}
    int main() {
    int a, b, c, sum=0;
    
    sumar(&a,&b,&c,sum);
    printf("%d + %d + %d = %d\n", a, b, c, sum);
    return 0;
}
*/

#include <stdio.h>
void sumar(int *x, int *a, int *z, int *sum) {
    scanf("%d", x);
    scanf("%d", a);
    scanf("%d", z);
    (*sum) = (*x) + (*a) + (*z);  // ahora sum es un puntero, por lo que se modifica el valor de sum en main
}
int main() {
    int a, b, c, sum=0;
    sumar(&a,&b,&c,&sum);
    printf("%d + %d + %d = %d\n", a, b, c, sum);
    return 0;
}