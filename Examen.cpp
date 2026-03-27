#include <iostream>
#include <string>

using namespace std;


struct Nodo {
    string nombre;
    string codigo;
    Nodo* siguiente;
};


class Cola {
private:
    Nodo* frente;
    Nodo* fin;

public:
    Cola() {
        frente = NULL;
        fin = NULL;
    }
     void registrar(string nombre, string codigo) {
        Nodo* nuevo = new Nodo();
        nuevo->nombre = nombre;
        nuevo->codigo = codigo;
        nuevo->siguiente = NULL;

        if (frente == NULL) {
            frente = nuevo;
            fin = nuevo;
        } else {
            fin->siguiente = nuevo;
            fin = nuevo;
        }

        cout << "Estudiante registrado correctamente.\n";
    }
     void atender() {
        if (frente == NULL) {
            cout << "No hay estudiantes en espera.\n";
            return;
        }

        Nodo* temp = frente;

        cout << "\nAtendiendo a:\n";
        cout << "Nombre: " << temp->nombre << endl;
        cout << "Codigo: " << temp->codigo << endl;

        frente = frente->siguiente;

        if (frente == NULL) {
            fin = NULL;
        }

        delete temp;
    }
      
    void mostrar() {
        if (frente == NULL) {
            cout << "No hay estudiantes en espera.\n";
            return;
        }
    }
     void buscar(string nombre) {
        Nodo* actual = frente;
        int pos = 1;
        bool encontrado = false;

        while (actual != NULL) {
            if (actual->nombre == nombre) {
                cout << "\nEncontrado en posicion: " << pos << endl;
                cout << "Codigo: " << actual->codigo << endl;
                encontrado = true;
                break;
            }
            actual = actual->siguiente;
            pos++;
        }

        if (!encontrado) {
            cout << "Estudiante no encontrado.\n";
        }
    }
};


void pausar() {
    cout << "\nPresione ENTER para volver al menu...";
    cin.get();
}


int main() {
    Cola cola;
    int opcion;
    string nombre, codigo;

    do {
        cout << "\n--- MENU ---\n";
        cout << "1. Registrar estudiante\n";
        cout << "2. Atender estudiante\n";
        cout << "3. Mostrar estudiantes\n";
        cout << "4. Buscar estudiante\n";
        cout << "5. Salir\n";
        cout << "Seleccione una opcion: ";
        
        cin >> opcion;
        cin.ignore(1000, '\n'); 

        switch (opcion) {
        case 1:
            cout << "Nombre: ";
            getline(cin, nombre);
            cout << "Codigo: ";
            getline(cin, codigo);
            cola.registrar(nombre, codigo);
            pausar();
            break;

        case 2:
            cola.atender();
            pausar();
            break;

        case 3:
            cola.mostrar();
            pausar();
            break;

        case 4:
            cout << "Ingrese nombre a buscar: ";
            getline(cin, nombre);
            cola.buscar(nombre);
            pausar();
            break;

        case 5:
            cout << "Saliendo...\n";
            break;

        default:
            cout << "Opcion invalida.\n";
            pausar();
        }

    } while (opcion != 5);
};
