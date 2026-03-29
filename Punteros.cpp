#include <iostream>
using namespace std;

int main() {

    int edad = 20;
    int* p_edad = &edad;

    cout << "------- Cambiar valores -------" << endl;

    // Cambiar valor usando el puntero
    *p_edad = 40;

    cout << "Variable Edad: " << edad << endl;
    cout << "Puntero Edad: " << *p_edad << endl;

    cout << "------- Otra variable a p_edad valores -------" << endl;

    int edad2 = 100;

    // Hacemos que el puntero ahora apunte a edad2
    p_edad = &edad2;

    // Cambiamos edad (ya no afecta al puntero)
    edad = 400;

    cout << "Variable Edad: " << edad << endl;
    cout << "Puntero Edad: " << *p_edad << endl;
    cout << "Variable Edad2: " << edad2 << endl;

    return 0;
}
