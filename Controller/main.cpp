#include <iostream>

#include "EjerciciosController.h"
#include "../Vista/Menu.h"

using namespace std;


int main() {
    int option;

     do {
         menu();
        cin >> option;


        switch (option) {

            case 1: EjerciciosController();
                break;

            case 2: M_seleccionR();
                break;

            case 3: M_generales();
                break;

            case 4: M_vectores();
                break;

            case 5: return 0;

            default: OpcionInvalida();

        }
    }while (true);
}