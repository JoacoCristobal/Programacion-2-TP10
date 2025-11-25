//1. Crear una clase llamada "Alumno" que tenga los siguientes atributos: nombre, nota
//1, nota 2 y nota 3. Luego, escribir un programa que permita ingresar los datos de varios
//alumnos y los almacene en un vector de objetos de la clase "Alumno". Por último,
//mostrar los datos de todos los alumnos en la pantalla.

#include<iostream>
#include<vector>
#include <string>
#include <limits>

using namespace std;
class Alumnos {
    private:
string nombre;
int nota1, nota2, nota3;
    public:

void cargarDatos();
void mostrarDatos();

};

void Alumnos::cargarDatos(){
        cout << "Ingrese nombre del alumno: "<<endl;
        cin >> nombre;
        cout << "Ingrese nota 1: "<<endl;
        cin >> nota1;
        cout << "Ingrese nota 2: "<<endl;
        cin >> nota2;
        cout << "Ingrese nota 3: "<<endl;
        cin >> nota3;
        cin.ignore();
}


void Alumnos::mostrarDatos(){
        cout << "Nombre: " << nombre << endl;
        cout << "Nota 1: " << nota1 << endl;
        cout << "Nota 2: " << nota2 << endl;
        cout << "Nota 3: " << nota3 << endl;


}


int main() {
    vector<Alumnos> alumno;
    int cantidad;
    cout << "¿Cuantos alumnos desea ingresar? ";
    cin >> cantidad;
    for (int i = 0; i < cantidad; i++) {
        cout << "\nAlumno " << i + 1 << endl;
        Alumnos a;
        a.cargarDatos();
        alumno.push_back(a);
    }
    cout << "\n LISTA DE ALUMNOS" << endl;
    for (int i = 0; i < alumno.size(); i++) {
        alumno[i].mostrarDatos();
    }
    return 0;
}
