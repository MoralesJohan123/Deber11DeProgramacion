#include <iostream>
#include <vector>
#include <string>
using namespace std;

struct Pelicula {
    int id;
    string titulo;
    string director;
    bool enCartelera;
};

void registrarPelicula(vector<Pelicula> &peliculas) {
    Pelicula p;

    cout << "ID: ";
    cin >> p.id;
    cin.ignore();

    cout << "Titulo: ";
    getline(cin, p.titulo);

    cout << "Director: ";
    getline(cin, p.director);

    cout << "Esta en cartelera? (1 = Si, 0 = No): ";
    cin >> p.enCartelera;

    peliculas.push_back(p);
}

void listarPeliculas(const vector<Pelicula> &peliculas) {
    if (peliculas.empty()) {
        cout << "No hay peliculas registradas.\n";
        return;
    }

    for (int i = 0; i < peliculas.size(); i++) {
        cout << "ID: " << peliculas[i].id << endl;
        cout << "Titulo: " << peliculas[i].titulo << endl;
        cout << "Director: " << peliculas[i].director << endl;
        cout << "Estado: "
             << (peliculas[i].enCartelera ? "En cartelera" : "Fuera de cartelera")
             << endl;
        cout << "-------------------------\n";
    }
}

int buscarPelicula(const vector<Pelicula> &peliculas, int id) {
    for (int i = 0; i < peliculas.size(); i++) {
        if (peliculas[i].id == id) {
            return i;
        }
    }
    return -1;
}

void cambiarEstado(vector<Pelicula> &peliculas) {
    int id;
    cout << "Ingrese ID de la pelicula: ";
    cin >> id;

    int pos = buscarPelicula(peliculas, id);
    if (pos == -1) {
        cout << "Pelicula no encontrada.\n";
        return;
    }

    peliculas[pos].enCartelera = !peliculas[pos].enCartelera;
    cout << "Estado actualizado.\n";
}

void eliminarPelicula(vector<Pelicula> &peliculas) {
    int id;
    cout << "Ingrese ID de la pelicula: ";
    cin >> id;

    int pos = buscarPelicula(peliculas, id);
    if (pos == -1) {
        cout << "Pelicula no encontrada.\n";
        return;
    }

    peliculas.erase(peliculas.begin() + pos);
    cout << "Pelicula eliminada.\n";
}

vector<Pelicula> filtrarPorEstado(const vector<Pelicula> &peliculas, bool estado) {
    vector<Pelicula> filtradas;

    for (int i = 0; i < peliculas.size(); i++) {
        if (peliculas[i].enCartelera == estado) {
            filtradas.push_back(peliculas[i]);
        }
    }

    return filtradas;
}

int main() {
    vector<Pelicula> peliculas; 
    int opcion;

    do {
        cout << "\nMENU\n";
        cout << "1. Registrar pelicula\n";
        cout << "2. Listar peliculas\n";
        cout << "3. Buscar pelicula por ID\n";
        cout << "4. Cambiar estado\n";
        cout << "5. Eliminar pelicula\n";
        cout << "6. Filtrar por estado\n";
        cout << "0. Salir\n";
        cout << "Opcion: ";
        cin >> opcion;

        if (opcion == 1) {
            registrarPelicula(peliculas);

        } else if (opcion == 2) {
            listarPeliculas(peliculas);

        } else if (opcion == 3) {
            int id;
            cout << "Ingrese ID: ";
            cin >> id;

            int pos = buscarPelicula(peliculas, id);
            if (pos != -1) {
                cout << "Titulo: " << peliculas[pos].titulo << endl;
                cout << "Director: " << peliculas[pos].director << endl;
                cout << "Estado: "
                     << (peliculas[pos].enCartelera ? "En cartelera" : "Fuera de cartelera")
                     << endl;
            } else {
                cout << "Pelicula no encontrada.\n";
            }

        } else if (opcion == 4) {
            cambiarEstado(peliculas);

        } else if (opcion == 5) {
            eliminarPelicula(peliculas);

        } else if (opcion == 6) {
            int estado;
            cout << "Mostrar (1 = En cartelera, 0 = Fuera de cartelera): ";
            cin >> estado;

            vector<Pelicula> resultado = filtrarPorEstado(peliculas, estado);
            if (resultado.empty()) {
                cout << "No hay peliculas con ese estado.\n";
            } else {
                for (int i = 0; i < resultado.size(); i++) {
                    cout << resultado[i].titulo << " - "
                         << (resultado[i].enCartelera ? "En cartelera" : "Fuera de cartelera")
                         << endl;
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
