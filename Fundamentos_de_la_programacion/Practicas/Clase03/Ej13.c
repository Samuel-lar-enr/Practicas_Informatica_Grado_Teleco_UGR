//13. Describir la salida de los siguientes programas:

#include <stdio.h>

void P(int i, int j) {
    i = i+1;                  //suma a i 1 => i+1
    j = j+3;                  //suma a j 3 => j+3
    printf("%d %d\n", i, j);  // Mustra por terminal el valor de i y j
}

int main() {
    int a, b;    
    a = 2;   
    b = 7;
    P(a,b);  // a+1, b+3 => 3 10
    printf("%d %d\n", a, b); // 2, 7 (Al no haber punteros, los valores de a y b no se modifican)
    return 0;
}
/*
void P(int *i, int *j) {
    (*i) = (*i)+1;                  //suma al puntero i 1 => i+1
    (*j) = (*j)+3;                  //suma al puntero j 3 => j+3
    printf("%d %d\n", (*i), (*j));  // Mustra por terminal el valor de i y j
}

int main() {
    int a, b;
    a = 2;
    b = 7;
    P(&a,&b);                   // a+1, b+3 => 3 10
    printf("%d %d\n", a, b);    // 3, 10 (Al usar punteros, los valores de a y b se modifican)
    return 0;
}
*/