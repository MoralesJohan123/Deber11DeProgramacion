#include <iostream>
#include <string>
using namespace std;

// Función que separa los mensajes en arreglos (paso por referencia)
void separarChats(string chat[], string horas[], string usuarios[], string mensajes[], int tam) {
    for (int i = 0; i < tam; i++) {
        int pos1 = chat[i].find("//");
        int pos2 = chat[i].find("//", pos1 + 2);

        horas[i] = chat[i].substr(0, pos1);
        usuarios[i] = chat[i].substr(pos1 + 2, pos2 - (pos1 + 2));
        mensajes[i] = chat[i].substr(pos2 + 2);
    }
}

// Función que cuenta mensajes por usuario (return)
int contarMensajes(string usuarios[], int tam, string nombre) {
    int contador = 0;
    for (int i = 0; i < tam; i++) {
        if (usuarios[i] == nombre) {
            contador++;
        }
    }
    return contador;
}

// Función para mostrar los arreglos
void mostrarMensajes(string horas[], string usuarios[], string mensajes[], int tam) {
    cout << "Mensajes extraidos:\n\n";
    for (int i = 0; i < tam; i++) {
        cout << "Hora: " << horas[i] << endl;
        cout << "Usuario: " << usuarios[i] << endl;
        cout << "Mensaje: " << mensajes[i] << endl;
        cout << "-------------------------\n";
    }
}

int main() {
    const int TAM = 6;

    string chat[TAM] = {
        "08:15//Roberto//Hola perdida, ¿como estas?",
        "08:17//Belen//Bien, gracias. ¿Y tu?",
        "08:20//Roberto//Aqui pensandote. ¿Quieres salir al cine hoy?",
        "08:21//Belen//Tu novia, ¿si te da permiso?",
        "08:22//Roberto//Cual novia?. Es una amiga nomas",
        "08:23//Roberto//mejor tu pide permiso a tu novio?"
    };

    string horas[TAM];
    string usuarios[TAM];
    string mensajes[TAM];

    separarChats(chat, horas, usuarios, mensajes, TAM);
    mostrarMensajes(horas, usuarios, mensajes, TAM);

    int mensajesRoberto = contarMensajes(usuarios, TAM, "Roberto");
    int mensajesBelen = contarMensajes(usuarios, TAM, "Belen");

    cout << "\nReporte de mensajes:\n";
    cout << "Roberto envio: " << mensajesRoberto << " mensajes\n";
    cout << "Belen envio: " << mensajesBelen << " mensajes\n";

    return 0;
}
