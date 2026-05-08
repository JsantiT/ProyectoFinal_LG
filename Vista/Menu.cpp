#include "Menu.h"
#include <iostream>
#include <ostream>

using namespace std;


void menu() {

    cout<<endl<<"Menu"<<endl;
    cout<<endl;
    cout<<"1 Ejercicios basicos"<<endl;
    cout<<"2 Seleccion y repeticion"<<endl;
    cout<<"3 Generales"<<endl;
    cout<<"4 Vectores"<<endl;
    cout<<"5 Salir\n\nIngrese Una Opcion:"<<endl;

}

void M_ejerciciosB() {

    cout<<endl<<"Ejercicios"<<endl;
    cout<<endl;
    cout<<"1 Cifrar datos"<<endl;
    cout<<"2 Sumar, restar, multiplicar y dividir"<<endl;
    cout<<"3 Leer un numero"<<endl;
    cout<<"4 Salir.\n\nIngrese Una Opcion:"<<endl;

}

void M_seleccionR() {

    cout<<endl<<"Seleccion"<<endl;
    cout<<endl;
    cout<<"1 Primos entre numeros"<<endl;
    cout<<"2 Fecha de nacimiento"<<endl;
    cout<<"3 Reloj digital"<<endl;
    cout<<"4 Ascensor"<<endl;
    cout<<"5 Salir\n\nIngrese Una Opcion:"<<endl;
}

void M_generales() {

    cout<<endl<<"Generales"<<endl;
    cout<<endl;
    cout<<"1 Pago impuesto predial de un inmueble"<<endl;
    cout<<"2 Pago semanal de un trabajador"<<endl;
    cout<<"3 Nota necesaria"<<endl;
    cout<<"4 Salir\n\nIngrese Una Opcion:"<<endl;

}

void M_vectores() {

    cout<<endl<<"Vectores"<<endl;
    cout<<endl;
    cout<<"1 Marcas de carros"<<endl;
    cout<<"2 Ordenar datos"<<endl;
    cout<<"3 Modificar datos"<<endl;
    cout<<"4 Mostrar datos"<<endl;
    cout<<"5 Salir\n\nIngrese Una Opcion:"<<endl;

}

void OpcionInvalida() {
    cout<<"Opcion Invalida!!"<<endl;
}

void RepetirProceso() {
    cout << "Desea repetir el proceso?\n(si = 1/no = 2):" << endl;
}