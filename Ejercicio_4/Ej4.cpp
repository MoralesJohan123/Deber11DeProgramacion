#include <iostream>
#include <vector>
#include <string>
using namespace std;

// Struct declarado fuera del main
struct PocionMagica {
    string nombre;
    vector<string> ingredientes;
    int tiempo;
    string efecto;
};

// Carga las pociones (paso por referencia)
void cargarPociones(PocionMagica pociones[], int tam) {
    pociones[0].nombre = "Pocion de Invisibilidad";
    pociones[0].ingredientes = {"Ojo de triton", "Raiz de mandragora"};
    pociones[0].tiempo = 40;
    pociones[0].efecto = "Vuelve invisible";

    pociones[1].nombre = "Elixir de la Verdad";
    pociones[1].ingredientes = {"Ojo de triton", "Lengua de serpiente"};
    pociones[1].tiempo = 25;
    pociones[1].efecto = "Obliga a decir la verdad";

    pociones[2].nombre = "Pocion Curativa";
    pociones[2].ingredientes = {"Flor solar", "Agua"};
    pociones[2].tiempo = 20;
    pociones[2].efecto = "Restaura la salud";
}

// Verifica si una poción usa un ingrediente (paso por valor, return)
bool usaIngrediente(PocionMagica pocion, string ingrediente) {
    for (int i = 0; i < pocion.ingredientes.size(); i++) {
        if (pocion.ingredientes[i] == ingrediente) {
            return true;
        }
    }
    return false;
}

// Muestra las pociones que usan el ingrediente
void mostrarPocionesPorIngrediente(PocionMagica pociones[], int tam, string ingrediente) {
    cout << "\nPociones que usan '" << ingrediente << "':\n\n";

    for (int i = 0; i < tam; i++) {
        if (usaIngrediente(pociones[i], ingrediente)) {
            cout << "- " << pociones[i].nombre << endl;
        }
    }
}

int main() {
    const int TAM = 3;

    PocionMagica pociones[TAM];   // Arreglo declarado en main
    string ingredienteBuscado;

    cargarPociones(pociones, TAM);

    cout << "Ingresa un ingrediente para buscar: ";
    getline(cin, ingredienteBuscado);

    mostrarPocionesPorIngrediente(pociones, TAM, ingredienteBuscado);

    return 0;
}
