//
// Created by SERVIDOR on 5/05/2026.
//

#include "EjerciciosController.h"
#include "limits"
#include <iostream>
#include "../Model/validaciones.h"
#include "../Model/EjerciciosBasicos/Cifrar_Datos.h"
#include "../Model/EjerciciosBasicos/Inversos.h"
#include "../Vista/EjerciciosVista.h"
#include "../Vista/Menu.h"
using namespace std;


void EjerciciosController() {

    int option;
    int option2;

    vector <int> digitosIngresados;
    vector <int> VyaCifrado;
    vector <int> tresNumerosInt;
    int numero, iYaCifrado;
    string numeroIngresado;
    string D1, D2, D3, invertido1, invertido2, invertido3;
    int EXITejercicios = 1;
    int resultado, resultado1, resultado2, resultado3;
    float resultadoF, resultado1F, resultado2F, resultado3F;
    string triangulo;
    int trianguloInt;


    do {
        M_ejerciciosB();
        cin >> option;
        if (cin.fail()) {
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
        }

        switch (option) {
            case 1: {
                while (true) {
                    PedirNumero();
                    cin >> numeroIngresado;

                    if (!esNumeroValido(numeroIngresado)) {
                        OpcionInvalida();
                        continue;
                    }

                    numero = stoi(numeroIngresado);
                    VyaCifrado = Cifrado(numero);
                    Vcifrado(VyaCifrado);


                    iYaCifrado = deVectorANumero(VyaCifrado);



                    while (true) {
                        DescifrarNumero();
                        cin >> option2;
                        if (cin.fail()) {
                            cin.clear();
                            cin.ignore(numeric_limits<streamsize>::max(), '\n');
                            OpcionInvalida();
                            continue;
                        }

                        if (option2 == 1) {
                            VyaCifrado = Descifrado(iYaCifrado);
                            Vdescifrado(VyaCifrado);
                            break;
                        }

                        if (option2 == 2) {
                            break;
                        }
                        OpcionInvalida();
                    }
                    break;
                }
                break;
            }

            case 2: {
                while (true) {
                    PedirNumeroC2();
                    cin >> D1 >> D2 >> D3;
                    if (!esNumeroValido2Case(D1)) {
                        OpcionInvalida();
                        continue;
                    }
                    if (!esNumeroValido2Case(D2)) {
                        OpcionInvalida();
                        continue;
                    }
                    if (!esNumeroValido2Case(D3)) {
                        OpcionInvalida();
                        continue;
                    }
                    invertido1 = InvertirF(D1);
                    invertido2 = InvertirF(D2);
                    invertido3 = InvertirF(D3);
                    resultado1 = stoi(invertido1);
                    resultado2 = stoi(invertido2);
                    resultado3 = stoi(invertido3);

                    resultado1F = stof(invertido1);
                    resultado2F = stof(invertido2);
                    resultado3F = stof(invertido3);

                    resultado = OperacionesS(resultado1, resultado2, resultado3);
                    Vsuma(resultado);
                    resultado = OperacionesR(resultado1, resultado2, resultado3);
                    Vresta(resultado);
                    resultado = OperacionesM(resultado1, resultado2, resultado3);
                    Vmultiplicar(resultado);
                    resultadoF = OperacionesD(resultado1F, resultado2F, resultado3F);
                    Vdivision(resultadoF);
                    break;
                }
                break;
            }
            case 3: {
                while (true) {
                    PedirNumeroC3();
                    cin >> triangulo;
                    if (!esNumeroValido3Case(triangulo)) {
                        OpcionInvalida();
                        continue;
                    }
                    trianguloInt = stoi(triangulo);
                    Vtriangulo(trianguloInt);
                    break;

                }
                break;
            }
            case 4: {
                EXITejercicios = 0;
                break;
            }
            default: OpcionInvalida();
        }

    } while (EXITejercicios == 1);
}