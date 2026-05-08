//
// Created by SERVIDOR on 5/05/2026.
//

#include "EjerciciosVista.h"
#include <vector>
#include <iostream>
#include <ostream>
using namespace std;

void PedirNumero() {
    cout << "Ingrese un numero de cuatro digitos:" << endl;

}
void DescifrarNumero() {
    cout << endl << "Desea descifrar el numero?\n(si = 1/cifrar otro = 2):" << endl;
}

void Vcifrado(vector <int> digitos) {

    cout << "Numero cifrado: ";
    for (int i = 0; i < digitos.size(); i++) {

        cout << digitos[i];
    }
}
void Vdescifrado(vector <int> digitos) {
    cout << "Numero descifrado:" << endl;
    for (int i = 0; i < digitos.size(); i++) {

        cout << digitos[i];
    }
}




void PedirNumeroC2() {
    cout << "Ingrese 3 numeros enteros de maximo 7 digitos:" << endl;
}
void Vsuma(int I) {
    cout << "La suma de los 3 numeros es:" << I << endl;

}
void Vresta(int I) {
    cout << "La resta de los 3 numeros es:" << I << endl;
}
void Vmultiplicar(int I) {
    cout << "La multiplicacion de los 3 numeros es:" << I << endl;
}
void Vdivision(float I) {
     cout << "La division de los 3 numeros es:" << I << endl;
}



void PedirNumeroC3() {
    cout << "Ingrese un numero menor que 10:" << endl;
}
void Vtriangulo(int I) {
    for (int i = 1; i <= I; i++) {
        for (int j = 1; j <= i; j++) {
            cout << i;
        }cout << endl;
    }
}