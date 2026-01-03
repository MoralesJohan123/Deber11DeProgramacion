#include <iostream>
#include <string>
using namespace std;

// Función para ingresar la cadena (paso por referencia)
void ingresarCadena(string &texto) {
    cout << "Ingrese una cadena: ";
    getline(cin, texto);
}

// Función que cuenta las palabras (paso por valor, return)
int contarPalabras(string texto) {
    int contador = 0;
    bool dentroPalabra = false;

    for (int i = 0; i < texto.length(); i++) {
        if (texto[i] != ' ' && !dentroPalabra) {
            contador++;
            dentroPalabra = true;
        }
        else if (texto[i] == ' ') {
            dentroPalabra = false;
        }
    }

    return contador;
}

int main() {
    string frase;

    ingresarCadena(frase);

    cout << "Cantidad de palabras: " << contarPalabras(frase) << endl;

    return 0;
}
