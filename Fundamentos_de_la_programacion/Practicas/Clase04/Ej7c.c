/*7. Representar un n´umero binario en un array de datos de tipo l´ogico. Realizar las siguientes operaciones
sobre n´umeros binarios expresados en esta forma:
Complemento a 2 de un n´umero binario.
Suma y resta binaria.
Las operaciones l´ogicas AND y OR binarias (bit a bit).*/


#include <stdio.h>
#include <math.h>
#include <stdlib.h>

#define MAX 15;

int mayorUtil(int util1, int util2);
void AND(const int binario1[], const int binario2[], int util1, int util2, int resultado[], int *utilResultado);
void OR(const int binario1[], const int binario2[], int util1, int util2, int resultado[], int *utilResultado);
int main(){
    int PrimerVector[15]= {1, 0, 1, 0, 1, 0, 1, 0};
    int util1= 8;
    int SegundoVector[15]= {1, 1, 0, 0, 1, 1, 0, 0,0,1};
    int util2= 10;
    int ResultadoAND[15];
    int ResultadoOR[15];

    AND(PrimerVector, SegundoVector, util1, util2, ResultadoAND);
    OR(PrimerVector, SegundoVector, util1, util2, ResultadoOR);

    printf("Resultado AND: (");
    for(int i=0; i<10; i++){
        printf("%d", ResultadoAND[i]);
    }
    printf(")\n"); // resultado esperado 1,0,0,0,1,0,0,0,0,0

     printf("Resultado OR: (");
    for(int i=0; i<10; i++){
        printf("%d", ResultadoOR[i]);
    }
    printf(")\n"); // resultado esperado 1,1,1,0,1,1,1,0,0,1

}

void AND(const int binario1[], const int binario2[], int util1,int util2, int resultado[],int *utilResultado){
    int Mayor = mayorUtil(util1, util2);
    for(int i = 0; i<Mayor; i++){
        if(i<util1 && i<util2)
            resultado[i]= binario1[i] && binario2[i];
        else
            resultado[i] = 0;
    }
}
void OR(const int binario1[], const int binario2[], int util1, int util2, int resultado[],int *utilResultado){
    int Mayor = mayorUtil(util1, util2);
    for(int i = 0; i<Mayor; i++){
        if(i<util1 && i<util2)
            resultado[i]= binario1[i] || binario2[i];
        else
            if(i<util1)
                resultado[i] = binario1[i];
            else 
                if(i<util2)
                    resultado[i] = binario2[i];
    }

}

int mayorUtil(int util1, int util2){
    int utilMayor;
    if(util1 > util2){
        utilMayor = util1;
    } else {
        utilMayor = util2;
    }
    return utilMayor;
}