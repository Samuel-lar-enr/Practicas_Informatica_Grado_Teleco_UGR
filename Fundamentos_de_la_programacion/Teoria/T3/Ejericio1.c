//Programar una función que hago los siguiente:   
//Entrada: Precio de coste  coste, el beneficio % , IVA 
//Salida:  precio + beneficio, precio + benef + IVA

#include <stdio.h>
#include <math.h>
#include <stdlib.h>

void calculadoraCostesBeneficio(float coste, float porcentajeBeneficio,  float porcentajeIVA, float *precioTotal, float *precioTotalConIVA);

int main(){
    float coste = 10000;
    float beneficio= 10;
    float IVA= 21;
    float prcioVehiculo, precioVehiculoConIVA;
    calculadoraCostesBeneficio(coste,beneficio, IVA,&prcioVehiculo, &precioVehiculoConIVA);
    printf("Total=%f \n con IVA=%f", prcioVehiculo, precioVehiculoConIVA);
}

void calculadoraCostesBeneficio(float coste, float porcentajeBeneficio,  float porcentajeIVA, float *precioTotal, float *precioTotalConIVA){

    *precioTotal=  coste*porcentajeBeneficio/100 + coste;
    *precioTotalConIVA=  *precioTotal*porcentajeIVA/100 + *precioTotal;
    
    /*float beneficio= coste + coste*beneficio/100;
    float IVA = beneficio + beneficio*porcentajeIVA/100;
    *precioTotal=  beneficio;
    *precioTotalConIVA=  beneficio+ IVA;*/
}

