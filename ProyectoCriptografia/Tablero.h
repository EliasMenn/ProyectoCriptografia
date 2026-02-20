#ifndef TABLERO_H_INCLUDED
#define TABLERO_H_INCLUDED

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

typedef struct
{
    char LetraEnt [25];
    char LetraSal [25];
}Tablero;

void cargarTablero(Tablero* ingreso);
void cambiarLetras(Tablero* ingreso, char Letra1, char Letra2);

#endif // TABLERO_H_INCLUDED
