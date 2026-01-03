#include <iostream>
using namespace std;

const int TAM = 6;

// Inicializa el tablero con agua
void inicializarTablero(char tablero[TAM][TAM]) {
    for (int i = 0; i < TAM; i++) {
        for (int j = 0; j < TAM; j++) {
            tablero[i][j] = '~';
        }
    }
}

// Coloca el barco en una posición fija
void colocarBarco(char tablero[TAM][TAM], int &filaBarco, int &colInicio) {
    filaBarco = 2;
    colInicio = 1;

    for (int i = 0; i < 3; i++) {
        tablero[filaBarco][colInicio + i] = 'B';
    }
}

// Muestra el tablero
void mostrarTablero(char tablero[TAM][TAM]) {
    cout << "\nTablero:\n";
    for (int i = 0; i < TAM; i++) {
        for (int j = 0; j < TAM; j++) {
            cout << tablero[i][j] << " ";
        }
        cout << endl;
    }
}

// Verifica si el disparo impacta el barco
bool disparar(char tablero[TAM][TAM], int fila, int columna) {
    if (tablero[fila][columna] == 'B') {
        return true;
    }
    return false;
}

int main() {
    char tablero[TAM][TAM];   // Matriz declarada en main
    int filaBarco, colInicio;
    int fila, columna;

    inicializarTablero(tablero);
    colocarBarco(tablero, filaBarco, colInicio);

    // Mostrar tablero (opcional para pruebas)
    mostrarTablero(tablero);

    cout << "\nIngrese fila (0-5): ";
    cin >> fila;
    cout << "Ingrese columna (0-5): ";
    cin >> columna;

    if (disparar(tablero, fila, columna)) {
        cout << "\nImpacto. Tocaste el barco enemigo.\n";
    } else {
        cout << "\nFallo. Solo agua.\n";
    }

    return 0;
}
