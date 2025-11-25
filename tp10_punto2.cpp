#include <iostream>
#include <vector>
#include <algorithm>
#include <string>

using namespace std;

class Persona {
private:
    string nombre;
    int edad;

public:
    void ingresar();
    void mostrar();
};

void Persona::ingresar() {
    vector<Persona> personas;
    int cantidad;
    cout << "¿Cuantas personas deseas ingresar? ";
    cin >> cantidad;
    cin.ignore();
    for (int i = 0; i < cantidad; i++) {
        Persona p;
        cout << "Ingrese nombre de la persona " << i + 1 << ": ";
        getline(cin, p.nombre);
        cout << "Ingrese edad de la persona " << i + 1 << ": ";
        cin >> p.edad;
        cin.ignore();
        personas.push_back(p);
    }


    sort(personas.begin(), personas.end(), [](const Persona& a, const Persona& b) {
        return a.edad < b.edad;
    });


    cout << "\nLista de personas ordenadas por edad:" << endl;
    for (auto& p : personas) {
        cout << "Nombre: " << p.nombre << ", Edad: " << p.edad << endl;
    }
}

int main() {
    Persona per;
    per.ingresar();

    return 0;
}
