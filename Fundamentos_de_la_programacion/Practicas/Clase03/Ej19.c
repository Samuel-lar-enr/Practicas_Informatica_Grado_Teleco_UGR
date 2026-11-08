/*19. Sabiendo que las distancias de los planetas del sistema solar en millones de kilometros al sol son: 1 Mercurio 59
2 venus 108
3 Tierra 150
4 Marte 228
5 J´upiter 750
6 Saturno 1431
7 Urano 2877
8 Neptuno 4509
9 Plut´on 5916
Hacer un programa que muestre un men´u de planetas para que el usuario seleccione un planeta y el
programa nos diga su distancia al sol. (Utilizar la sentencia switch).*/

#include <stdio.h>
#include <math.h>
#include <stdlib.h>

void mostrarMenu() {
    printf("MENU DE PLANETAS\n");
    printf("1. Mercurio\n");
    printf("2. Venus\n");
    printf("3. Tierra\n");
    printf("4. Marte\n");
    printf("5. Jupiter\n");
    printf("6. Saturno\n");
    printf("7. Urano\n");
    printf("8. Neptuno\n");
    printf("9. Pluton\n");
    printf("10. Salir\n");
}
int main(){
    int planeta;
    do{
    mostrarMenu();

    printf("Selecciona un planeta: ");
    scanf("%d", &planeta);

    switch(planeta) {
        case 1: printf("59 millones de km\n"); break;
        case 2: printf("108 millones de km\n"); break;
        case 3: printf("150 millones de km\n"); break;
        case 4: printf("228 millones de km\n"); break;
        case 5: printf("750 millones de km\n"); break;
        case 6: printf("1431 millones de km\n"); break;
        case 7: printf("2877 millones de km\n"); break;
        case 8: printf("4509 millones de km\n"); break;
        case 9: printf("5916 millones de km\n"); break;
        case 10: printf("Saliendo...\n"); break;
        default: printf("Opcion no valida\n");
    }
    }while(planeta != 10);
    return 0;
   
}