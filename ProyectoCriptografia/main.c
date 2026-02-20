#include <stdio.h>
#include <stdlib.h>
#include "Tablero.h"

int main()
{
    Tablero tabl;
    cargarTablero(&tabl);
    cambiarLetras(&tabl,'A','B');
    cambiarLetras(&tabl,'A','C');
    cambiarLetras(&tabl,'A','C');
    return 0;
}
