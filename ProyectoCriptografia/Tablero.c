#include "Tablero.h"

void cargarTablero(Tablero* ingreso)
{
    strncpy(ingreso->LetraEnt,"ABCDEFGHIJKLMNOPQSRTUXYZ",sizeof(ingreso->LetraEnt));
    strncpy(ingreso->LetraSal,"ABCDEFGHIJKLMNOPQSRTUXYZ",sizeof(ingreso->LetraSal));
}

void cambiarLetras(Tablero* ingreso, char Letra1, char Letra2)
{
    int i = 0;
    int j = 0;
    char aux;

    while(Letra1!=*(ingreso->LetraEnt+i) && *(ingreso->LetraEnt+i)!= '\0')
    {
        i++;
    }

    while(Letra2!=*(ingreso->LetraEnt+j) && *(ingreso->LetraEnt+j)!= '\0')
    {
        j++;
    }

    if(*(ingreso->LetraEnt+i)!=*(ingreso->LetraSal+i) && *(ingreso->LetraSal+i) != Letra2)
    {
            cambiarLetras(ingreso,*(ingreso->LetraEnt+i),*(ingreso->LetraSal+i));
    }

    if(*(ingreso->LetraEnt+j)!=*(ingreso->LetraSal+j) && *(ingreso->LetraSal+j) != Letra1)
    {
            cambiarLetras(ingreso,*(ingreso->LetraEnt+i),*(ingreso->LetraSal+i));
    }

    aux = *(ingreso->LetraSal+j);
    *(ingreso->LetraSal+j) = *(ingreso->LetraSal+i);
    *(ingreso->LetraSal+i) = aux;
}
