#include <iostream>
using namespace std;

// Declaración del struct fuera del main
struct Vehiculo {
    string marca;
    string modelo;
    int anio;
};

// Función void con paso por referencia (llenar arreglo)
void ingresarVehiculos(Vehiculo v[], int tam) {
    for (int i = 0; i < tam; i++) {
        cout << "\nVehiculo " << i + 1 << endl;
        cout << "Marca: ";
        cin >> v[i].marca;
        cout << "Modelo: ";
        cin >> v[i].modelo;
        cout << "Año: ";
        cin >> v[i].anio;
    }
}

// Función con return y paso por valor (encontrar el más reciente)
Vehiculo vehiculoMasReciente(Vehiculo v[], int tam) {
    Vehiculo reciente = v[0];

    for (int i = 1; i < tam; i++) {
        if (v[i].anio > reciente.anio) {
            reciente = v[i];
        }
    }
    return reciente;
}

// Función void para mostrar datos
void mostrarVehiculo(Vehiculo v) {
    cout << "\nVehiculo más reciente:\n";
    cout << "Marca: " << v.marca << endl;
    cout << "Modelo: " << v.modelo << endl;
    cout << "Año: " << v.anio << endl;
}

int main() {
    // Arreglo declarado dentro del main
    Vehiculo vehiculos[5];

    ingresarVehiculos(vehiculos, 5);

    Vehiculo reciente = vehiculoMasReciente(vehiculos, 5);

    mostrarVehiculo(reciente);

    return 0;
}
