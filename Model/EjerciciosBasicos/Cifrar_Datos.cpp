
#include "Cifrar_Datos.h"
#include <iostream>
using namespace std;

int N;
int d1,d2,d3,d4;
vector <int> digitos;

vector <int> Cifrado(int NumeroCuatro){
    if (-9999 < NumeroCuatro and NumeroCuatro < 9999) {

        d1 = ((NumeroCuatro / 1000) + 7) % 10;
        d2 = ((NumeroCuatro % 1000 / 100) + 7) % 10;
        d3 = ((NumeroCuatro % 100 / 10) + 7) % 10;
        d4 = ((NumeroCuatro % 10) + 7) % 10;

        N = d1;
        d1 = d3;
        d3 = N;
        N = d2;
        d2 = d4;
        d4 = N;

        vector <int> digitos = {d1, d2, d3, d4};

        return digitos;

    }
}

vector <int> Descifrado(int NumeroCuatro) {

    d1 = NumeroCuatro / 1000;
    d2 = NumeroCuatro % 1000 / 100;
    d3 = NumeroCuatro % 100 / 10;
    d4 = NumeroCuatro % 10;

    N = d2;
    d2 = d4;
    d4 = N;
    N = d1;
    d1 = d3;
    d3 = N;

    d1 = (d1 + 3) % 10;
    d2 = (d2 + 3) % 10;
    d3 = (d3 + 3) % 10;
    d4 = (d4 + 3) % 10;

    vector <int> digitos = {d1, d2, d3, d4};

    return digitos;
}
