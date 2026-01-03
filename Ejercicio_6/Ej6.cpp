#include <iostream>
#include <string>
using namespace std;

void separarComponentes(string expresion) {
    cout << "\nNumeros: ";
    for (int i = 0; i < expresion.length(); i++) {
        if (expresion[i] >= '0' && expresion[i] <= '9') {
            cout << expresion[i] << " ";
        }
    }

    cout << "\nOperadores: ";
    for (int i = 0; i < expresion.length(); i++) {
        if (expresion[i] == '+' || expresion[i] == '-' ||
            expresion[i] == '*' || expresion[i] == '/' ||
            expresion[i] == '=') {
            cout << expresion[i] << " ";
        }
    }

    cout << "\nOtros: ";
    for (int i = 0; i < expresion.length(); i++) {
        if (expresion[i] == '(' || expresion[i] == ')') {
            cout << expresion[i] << " ";
        }
    }
    cout << endl;
}

bool expresionValida(string expresion) {
    if (expresion.length() > 0) {
        return true;
    }
    return false;
}

int main() {
    string expresion;  

    cout << "Ingrese una expresion matematica: ";
    getline(cin, expresion);

    if (expresionValida(expresion)) {
        separarComponentes(expresion);
    } else {
        cout << "Expresion vacia.\n";
    }

    return 0;
}
