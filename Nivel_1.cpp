#include <iostream>
using namespace std;

int main() {

    string nombre;
    int edad;
    float calificacion1, calificacion2, calificacion3;
    float promedio;

    cout << "Ingresa tu nombre: ";
    cin >> nombre;

    cout << "Ingresa tu edad: ";
    cin >> edad;

    cout << "Ingresa la primera calificacion: ";
    cin >> calificacion1;

    cout << "Ingresa la segunda calificacion: ";
    cin >> calificacion2;
    cout << "Ingresa la tercera calificacion: ";
    cin >> calificacion3;

    promedio = (calificacion1 + calificacion2 + calificacion3) / 3;

    cout << "\n----- RESUMEN DEL ESTUDIANTE -----\n";
    cout << "Nombre: " << nombre << endl;
    cout << "Edad: " << edad << " años" << endl;
    cout << "Calificaciones: " 
         << calificacion1 << ", " 
         << calificacion2 << ", " 
         << calificacion3 << endl;
    cout << "Promedio final: " << promedio << endl;

    return 0;
}
