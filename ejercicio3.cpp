#include <iostream>
using namespace std;


int EncontrarMaximo(int datos[], int n, int i = 0)
{
    if (i == n - 1)
    {
        return datos[i];
    }

    int mayoranterior = EncontrarMaximo(datos, n, i + 1);
    return (datos[i] > mayoranterior) ?  datos[i] : mayoranterior;
}
