#include <iostream>
#include <vector>
#include <string>
using namespace std;

// Struct fuera del main
struct Estudiante {
    int id;
    string nombre;
    string carrera;
    double promedio;
};

// Registrar estudiante
void registrarEstudiante(vector<Estudiante> &estudiantes) {
    Estudiante e;

    cout << "ID: ";
    cin >> e.id;
    cin.ignore();

    cout << "Nombre completo: ";
    getline(cin, e.nombre);

    cout << "Carrera: ";
    getline(cin, e.carrera);

    cout << "Promedio: ";
    cin >> e.promedio;

    estudiantes.push_back(e);
}

// Listar estudiantes
void listarEstudiantes(const vector<Estudiante> &estudiantes) {
    if (estudiantes.empty()) {
        cout << "No hay estudiantes registrados.\n";
        return;
    }

    for (int i = 0; i < estudiantes.size(); i++) {
        cout << "ID: " << estudiantes[i].id << endl;
        cout << "Nombre: " << estudiantes[i].nombre << endl;
        cout << "Carrera: " << estudiantes[i].carrera << endl;
        cout << "Promedio: " << estudiantes[i].promedio << endl;
        cout << "----------------------\n";
    }
}

// Buscar estudiante por ID
int buscarEstudiante(const vector<Estudiante> &estudiantes, int id) {
    for (int i = 0; i < estudiantes.size(); i++) {
        if (estudiantes[i].id == id) {
            return i;
        }
    }
    return -1;
}

// Actualizar estudiante
void actualizarEstudiante(vector<Estudiante> &estudiantes) {
    int id;
    cout << "Ingrese ID del estudiante: ";
    cin >> id;
    cin.ignore();

    int pos = buscarEstudiante(estudiantes, id);
    if (pos == -1) {
        cout << "Estudiante no encontrado.\n";
        return;
    }

    cout << "Nuevo nombre: ";
    getline(cin, estudiantes[pos].nombre);

    cout << "Nueva carrera: ";
    getline(cin, estudiantes[pos].carrera);

    cout << "Nuevo promedio: ";
    cin >> estudiantes[pos].promedio;

    cout << "Datos actualizados.\n";
}

// Eliminar estudiante
void eliminarEstudiante(vector<Estudiante> &estudiantes) {
    int id;
    cout << "Ingrese ID del estudiante: ";
    cin >> id;

    int pos = buscarEstudiante(estudiantes, id);
    if (pos == -1) {
        cout << "Estudiante no encontrado.\n";
        return;
    }

    estudiantes.erase(estudiantes.begin() + pos);
    cout << "Estudiante eliminado.\n";
}

// Retorna estudiantes aprobados
vector<Estudiante> obtenerAprobados(const vector<Estudiante> &estudiantes) {
    vector<Estudiante> aprobados;

    for (int i = 0; i < estudiantes.size(); i++) {
        if (estudiantes[i].promedio >= 14) {
            aprobados.push_back(estudiantes[i]);
        }
    }

    return aprobados;
}

int main() {
    vector<Estudiante> estudiantes;   // Vector declarado en main
    int opcion;

    do {
        cout << "\nMENU\n";
        cout << "1. Registrar estudiante\n";
        cout << "2. Listar estudiantes\n";
        cout << "3. Buscar estudiante\n";
        cout << "4. Actualizar estudiante\n";
        cout << "5. Eliminar estudiante\n";
        cout << "6. Mostrar estudiantes aprobados\n";
        cout << "0. Salir\n";
        cout << "Opcion: ";
        cin >> opcion;

        if (opcion == 1) {
            registrarEstudiante(estudiantes);

        } else if (opcion == 2) {
            listarEstudiantes(estudiantes);

        } else if (opcion == 3) {
            int id;
            cout << "Ingrese ID: ";
            cin >> id;

            int pos = buscarEstudiante(estudiantes, id);
            if (pos != -1) {
                cout << "Nombre: " << estudiantes[pos].nombre << endl;
                cout << "Carrera: " << estudiantes[pos].carrera << endl;
                cout << "Promedio: " << estudiantes[pos].promedio << endl;
            } else {
                cout << "Estudiante no encontrado.\n";
            }

        } else if (opcion == 4) {
            actualizarEstudiante(estudiantes);

        } else if (opcion == 5) {
            eliminarEstudiante(estudiantes);

        } else if (opcion == 6) {
            vector<Estudiante> aprobados = obtenerAprobados(estudiantes);
            if (aprobados.empty()) {
                cout << "No hay estudiantes aprobados.\n";
            } else {
                cout << "Estudiantes aprobados:\n";
                for (int i = 0; i < aprobados.size(); i++) {
                    cout << aprobados[i].nombre
                         << " - Promedio: "
                         << aprobados[i].promedio << endl;
                }
            }

        } else if (opcion == 0) {
            cout << "Fin del programa.\n";

        } else {
            cout << "Opcion invalida.\n";
        }

    } while (opcion != 0);

    return 0;
}
