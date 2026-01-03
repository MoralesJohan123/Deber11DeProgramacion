#include <iostream>
using namespace std;

const int FILAS = 4;
const int COLUMNAS = 6;

// Función para llenar la matriz
void llenarMatriz(int matriz[FILAS][COLUMNAS]) {
    cout << "Ingrese los niveles de dulzura (1 a 9):\n";
    for (int i = 0; i < FILAS; i++) {
        for (int j = 0; j < COLUMNAS; j++) {
            cout << "Celda [" << i << "][" << j << "]: ";
            cin >> matriz[i][j];
        }
    }
}

// Función para calcular el promedio
double calcularPromedio(int matriz[FILAS][COLUMNAS]) {
    int suma = 0;

    for (int i = 0; i < FILAS; i++) {
        for (int j = 0; j < COLUMNAS; j++) {
            suma += matriz[i][j];
        }
    }

    return (double)suma / (FILAS * COLUMNAS);
}

int main() {
    int chocolate[FILAS][COLUMNAS];
    double promedio;

    llenarMatriz(chocolate);
    promedio = calcularPromedio(chocolate);

    cout << "\nNivel de dulzura promedio de la tableta: " << promedio << endl;

    return 0;
}
