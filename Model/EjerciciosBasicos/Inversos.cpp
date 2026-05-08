//
// Created by SERVIDOR on 6/05/2026.
//

#include "Inversos.h"

#include <algorithm>
#include <ranges>

string InvertirF(string D) {

    reverse(D.begin(), D.end());
    return D;
}
int OperacionesS( int I1 , int I2 , int I3 ) {
    int resultado = I1 + I2 + I3;
    return resultado;
}
int OperacionesR( int I1 , int I2 , int I3 ) {
    int resultado = I1 - I2 - I3;
    return resultado;
}
int OperacionesM( int I1 , int I2 , int I3 ) {
    int resultado = I1 * I2 * I3;
    return resultado;
}
float OperacionesD( float I1 , float I2 , float I3 ) {
    float resultado = I1 / I2 / I3;
    return resultado;
}