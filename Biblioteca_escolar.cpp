#include <iostream>
#include <string>

using namespace std;

class Libro {
private:
    string titulo;
    string autor;
    bool disponible;

public:
    // Constructor que inicializa el titulo, el autor y marca el libro como disponible
    Libro(string t, string a) {
        titulo = t;
        autor = a;
        disponible = true;
    }

    // Metodo para prestar el libro
    void prestar() {
        if (disponible) {
            disponible = false;
            cout << "Has prestado el libro: \"" << titulo << "\"." << endl;
        }
        else {
            cout << "El libro \"" << titulo << "\" no esta disponible en este momento." << endl;
        }
    }

    // Metodo para mostrar la informacion del libro
    void mostrarInfo() {
        cout << "Titulo: " << titulo << endl;
        cout << "Autor: " << autor << endl;
        cout << "Disponible: " << (disponible ? "Si" : "No") << endl;
        cout << "---------------------------" << endl;
    }
};

int main() {
    // Creacion de dos objetos de la clase Libro
    Libro libro1("Romeo y Julieta", "William Shakespeare");
    Libro libro2("Don Quijote de la Mancha", "Miguel de Cervantes");

    // Mostrar informacion inicial
    libro1.mostrarInfo();
    libro2.mostrarInfo();

    // Probar el metodo prestar()
    libro1.prestar();
    libro1.prestar(); // Intento de prestar un libro ya prestado

    // Mostrar informacion actualizada
    cout << "\nEstado actualizado:" << endl;
    libro1.mostrarInfo();
    libro2.mostrarInfo();

    return 0;
}