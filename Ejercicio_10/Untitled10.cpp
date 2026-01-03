#include <iostream>
#include <vector>
#include <string>
using namespace std;

struct Jugador {
    int id;
    string nombre;
    string posicion;
    int edad;
};

struct Equipo {
    int id;
    string nombre;
    string entrenador;
    vector<Jugador> jugadores;
};

int buscarEquipo(const vector<Equipo> &equipos, int id) {
    for (int i = 0; i < equipos.size(); i++) {
        if (equipos[i].id == id) {
            return i;
        }
    }
    return -1;
}

void registrarEquipo(vector<Equipo> &equipos) {
    Equipo e;

    cout << "ID del equipo: ";
    cin >> e.id;
    cin.ignore();

    cout << "Nombre del equipo: ";
    getline(cin, e.nombre);

    cout << "Entrenador: ";
    getline(cin, e.entrenador);

    equipos.push_back(e);
    cout << "Equipo registrado.\n";
}

void agregarJugador(vector<Equipo> &equipos) {
    int idEquipo;
    cout << "ID del equipo: ";
    cin >> idEquipo;

    int pos = buscarEquipo(equipos, idEquipo);
    if (pos == -1) {
        cout << "Equipo no encontrado.\n";
        return;
    }

    Jugador j;
    cout << "ID del jugador: ";
    cin >> j.id;
    cin.ignore();

    cout << "Nombre del jugador: ";
    getline(cin, j.nombre);

    cout << "Posicion: ";
    getline(cin, j.posicion);

    cout << "Edad: ";
    cin >> j.edad;

    equipos[pos].jugadores.push_back(j);
    cout << "Jugador agregado.\n";
}

void listarEquipos(const vector<Equipo> &equipos) {
    if (equipos.empty()) {
        cout << "No hay equipos registrados.\n";
        return;
    }

    for (int i = 0; i < equipos.size(); i++) {
        cout << "\nEquipo: " << equipos[i].nombre << endl;
        cout << "Entrenador: " << equipos[i].entrenador << endl;

        if (equipos[i].jugadores.empty()) {
            cout << "Sin jugadores.\n";
        } else {
            for (int j = 0; j < equipos[i].jugadores.size(); j++) {
                cout << "  ID: " << equipos[i].jugadores[j].id
                     << " | Nombre: " << equipos[i].jugadores[j].nombre
                     << " | Posicion: " << equipos[i].jugadores[j].posicion
                     << " | Edad: " << equipos[i].jugadores[j].edad << endl;
            }
        }
    }
}

void mostrarEquipo(const vector<Equipo> &equipos) {
    int id;
    cout << "ID del equipo: ";
    cin >> id;

    int pos = buscarEquipo(equipos, id);
    if (pos == -1) {
        cout << "Equipo no encontrado.\n";
        return;
    }

    cout << "Equipo: " << equipos[pos].nombre << endl;
    cout << "Entrenador: " << equipos[pos].entrenador << endl;
    cout << "Jugadores: " << equipos[pos].jugadores.size() << endl;
}

void eliminarJugador(vector<Equipo> &equipos) {
    int idEquipo, idJugador;
    cout << "ID del equipo: ";
    cin >> idEquipo;

    int pos = buscarEquipo(equipos, idEquipo);
    if (pos == -1) {
        cout << "Equipo no encontrado.\n";
        return;
    }

    cout << "ID del jugador: ";
    cin >> idJugador;

    for (int i = 0; i < equipos[pos].jugadores.size(); i++) {
        if (equipos[pos].jugadores[i].id == idJugador) {
            equipos[pos].jugadores.erase(equipos[pos].jugadores.begin() + i);
            cout << "Jugador eliminado.\n";
            return;
        }
    }

    cout << "Jugador no encontrado.\n";
}

vector<Equipo> filtrarPorEntrenador(const vector<Equipo> &equipos, string entrenador) {
    vector<Equipo> resultado;

    for (int i = 0; i < equipos.size(); i++) {
        if (equipos[i].entrenador == entrenador) {
            resultado.push_back(equipos[i]);
        }
    }

    return resultado;
}

void eliminarEquipo(vector<Equipo> &equipos) {
    int id;
    cout << "ID del equipo: ";
    cin >> id;

    int pos = buscarEquipo(equipos, id);
    if (pos == -1) {
        cout << "Equipo no encontrado.\n";
        return;
    }

    equipos.erase(equipos.begin() + pos);
    cout << "Equipo eliminado.\n";
}

int main() {
    vector<Equipo> equipos;
    int opcion;

    do {
        cout << "\nMENU\n";
        cout << "1. Registrar equipo\n";
        cout << "2. Agregar jugador a equipo\n";
        cout << "3. Listar equipos y jugadores\n";
        cout << "4. Buscar equipo por ID\n";
        cout << "5. Eliminar jugador de un equipo\n";
        cout << "6. Filtrar equipos por entrenador\n";
        cout << "7. Eliminar equipo completo\n";
        cout << "0. Salir\n";
        cout << "Opcion: ";
        cin >> opcion;
        cin.ignore();

        if (opcion == 1) {
            registrarEquipo(equipos);

        } else if (opcion == 2) {
            agregarJugador(equipos);

        } else if (opcion == 3) {
            listarEquipos(equipos);

        } else if (opcion == 4) {
            mostrarEquipo(equipos);

        } else if (opcion == 5) {
            eliminarJugador(equipos);

        } else if (opcion == 6) {
            string entrenador;
            cout << "Nombre del entrenador: ";
            getline(cin, entrenador);

            vector<Equipo> filtrados = filtrarPorEntrenador(equipos, entrenador);
            if (filtrados.empty()) {
                cout << "No hay equipos con ese entrenador.\n";
            } else {
                for (int i = 0; i < filtrados.size(); i++) {
                    cout << filtrados[i].nombre << endl;
                }
            }

        } else if (opcion == 7) {
            eliminarEquipo(equipos);

        } else if (opcion == 0) {
            cout << "Fin del programa.\n";

        } else {
            cout << "Opcion invalida.\n";
        }

    } while (opcion != 0);

    return 0;
}
