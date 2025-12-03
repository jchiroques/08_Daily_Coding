#include <iostream>

using namespace std;

class Estudiante {

private:
    string nombre;
    int edad;
    double promedio;

public:
    Estudiante(string nombre, int edad, double promedio) {
        this -> nombre = nombre;
        this -> edad = edad;
        this -> promedio = promedio;
    }
    string get_nombre() {
        return nombre;
    }
    int get_edad() {
        return edad;
    }
    double get_promedio() {
        return promedio;
    }
};

int main(){
    Estudiante estudiante1("Jose", 23, 18.8);
    Estudiante estudiante2("Luis", 32, 19.8);
    Estudiante estudiante3("Alberto", 30, 14.8);

    cout << "Nombre: " << estudiante1.get_nombre() << " Edad: " << estudiante1.get_edad() << " Promedio: " << estudiante1.get_promedio() << endl;
    cout << "Nombre: " << estudiante2.get_nombre() << " Edad: " << estudiante2.get_edad() << " Promedio: " << estudiante2.get_promedio() << endl;
    cout << "Nombre: " << estudiante3.get_nombre() << " Edad: " << estudiante3.get_edad() << " Promedio: " << estudiante3.get_promedio() << endl;
}