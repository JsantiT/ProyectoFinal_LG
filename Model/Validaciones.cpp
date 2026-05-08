//
// Created by SERVIDOR on 6/05/2026.
//

#include "Validaciones.h"
#include <iostream>
using namespace std;

bool esNumeroValido3Case(string numeroI) {
    if (numeroI.length() > 10) return false;

    for (char c : numeroI) {
        if (!isdigit(c)) return false;
    }
    return true;
}
bool esNumeroValido2Case(string numeroI) {
    if (numeroI.length() > 7) return false;

    for (char c : numeroI) {
        if (!isdigit(c)) return false;
    }
    return true;
}

bool esNumeroValido(string numeroI) {
    if (numeroI.length() != 4) return false;

    for (char c : numeroI) {
        if (!isdigit(c)) return false;
    }
    return true;
}

int deVectorANumero( vector <int> vector) {
    int numeroConvertido = 0;

    for (int i : vector) {
        numeroConvertido = numeroConvertido * 10 + i;
    }

    return numeroConvertido;
}

int deStringANumero( string str) {
    return stoi(str);
}
