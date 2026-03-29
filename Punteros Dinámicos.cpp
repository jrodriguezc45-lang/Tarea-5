#include <iostream>
using namespace std;

int main() {

    int cantNotas;
    cout << "Ingrese la cantidad Notas por estudiante:";
    cin >> cantNotas;

    // Arreglo de 3 estudiantes, cada uno con cantNotas
    int notas[3][100];  

    // Captura de notas
    for (int i = 0; i < 3; i++) {
        cout << "__________ Estudiante________" << i << endl;

        for (int j = 0; j < cantNotas; j++) {
            cout << "Nota:" << j << ": ";
            cin >> notas[i][j];
        }
        cout << endl;
    }

    cout << "-------- Mostrar Notas ---------" << endl;

    // Muestra las notas estudiante por estudiante
    for (int i = 0; i < 3; i++) {

        for (int j = 0; j < cantNotas; j++) {
            cout << notas[i][j] << endl;
        }

        cout << endl;
    }

    return 0;
}
