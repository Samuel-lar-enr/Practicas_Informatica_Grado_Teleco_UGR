/* Implemente una funci´on en C con un argumento de tipo car´acter que:
si el argumento es una letra en may´uscula, devuelve su correspondiente letra en min´uscula,
si el argumento no es una letra may´uscula, devuelve el mismo argumento.*/

#include <stdio.h>
#include <math.h>
#include <stdlib.h>

char convertirAMinuscula(char c) {
    if (c >= 'A' && c <= 'Z') {
        return c + ('a' - 'A');
    }
    return c;
}

int main(){
    char letra;
    /*char a = 'A';
    char b = 'a';
    printf("%d - %d \n", b , a);*/
    printf("Introduce una letra ( o no): ");
    scanf("%c", &letra);

    printf("La letra convertida es: %c\n", convertirAMinuscula(letra));

    
}