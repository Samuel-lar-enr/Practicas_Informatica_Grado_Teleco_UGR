/*Representar un n´umero binario en un array de datos de tipo l´ogico. Realizar las siguientes operaciones
sobre n´umeros binarios expresados en esta forma:
Complemento a 2 de un n´umero binario.
Suma y resta binaria.
Las operaciones l´ogicas AND y OR binarias (bit a bit).*/

#include <stdio.h>
#include <math.h>
#include <stdlib.h>

void complementoA2(const int binario[], int util, int resultado[]);
void SUMA(const int binario[], const int binario2[],int util1, int util2, int resultado[]);
void RESTA(const int binario[], const int binario2[], int util1, int util2, int resultado[]);
void AND(const int binario1[], const int binario2[], int util1, int util2, int resultado[]);
void OR(const int binario1[], const int binario2[], int util1, int util2, int resultado[]);
int main(){

    
}

void complementoA2(const int binario[], int util, int resultado[]){

    for(int i=0; i<util; i++){
        resultado[i] = !binario[i];
    }
    int SumaDeUno[1];
    SumaDeUno[0] = 1;
    SUMA(resultado, SumaDeUno, util, 1, resultado);
}

void SUMA(const int binario[], const int binario2[],
          int util1, int util2, int resultado[]) {

    int utilMayor = mayorUtil(util1, util2);
    int carry = 0;

    for(int i = 0; i < utilMayor; i++) {

        int bit1 = 0;
        int bit2 = 0;

        if(i < util1)
            bit1 = binario[i];

        if(i < util2)
            bit2 = binario2[i];

        int suma = bit1 + bit2 + carry;

        resultado[i] = suma % 2; // si es 3 = 1 , 2= 0 , 1= 1
        carry = suma / 2;       // si es 3 = 1 , 2 = 1 , 1 = 0;
    }

    resultado[utilMayor] = carry;
}
void RESTA(const int binario[], const int binario2[],
           int util1, int util2, int resultado[]) {

    int utilMayor = mayorUtil(util1, util2);

    int complemento[utilMayor+1];

    complementoA2(binario2, util2, complemento);

    SUMA(binario, complemento, util1, util2, resultado);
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