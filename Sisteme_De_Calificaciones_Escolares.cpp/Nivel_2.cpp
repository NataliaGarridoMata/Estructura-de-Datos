#include <iostream>
using namespace std;
#include <limits>
int main() {
    string nombre;
    int edad = 0;
    float calificaciones[3] = {-1, -1, -1};
    float promedio = 0;
    int opcion;

    while (true) {
        cout << "----- SISTEMA DE CALIFICACIONES ESCOLARES -----\n";
        cout << "1. Registrar estudiante\n";
        cout << "2. Ver informacion del estudiante\n";
        cout << "3. Salir del programa\n";

        if (!(cin >> opcion)) {
            cout << "Opcion invalida\n";
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            continue;
        }

        if (opcion < 1 || opcion > 3) {
            cout << "Opcion invalida\n";
            continue;
        }

        if (opcion == 3) {
            cout << "Programa finalizado\n";
            break;
        }

        switch (opcion) {
        case 1:
            cout << "Ingresa tu nombre: ";
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            getline(cin, nombre);

            if (nombre.find_first_of("0123456789") != string::npos) {
                cout << "Error: el nombre no puede contener numeros.\n";
                break;
            }

            while (true) {
                cout << "Ingresa tu edad: ";

                if (cin >> edad) {
                    if (edad > 0 && edad < 120) {
                        break;
                    }
                    cout << "Edad invalida. Intenta de nuevo.\n";
                } else {
                    cout << "Debes ingresar un numero.\n";
                    cin.clear();
                    cin.ignore(numeric_limits<streamsize>::max(), '\n');
                }
            }

            for (int i = 0; i < 3; i++) {
                while (true) {
                    cout << "Ingresa la calificacion " << i + 1 << ": ";

                    if (cin >> calificaciones[i] &&
                        calificaciones[i] >= 0 && calificaciones[i] <= 10) {
                        break;
                    }

                    cout << "Calificacion invalida. Ingresa un numero entre 0 y 10.\n";
                    cin.clear();
                    cin.ignore(numeric_limits<streamsize>::max(), '\n');
                }
            }
            cout << "Estudiante registrado correctamente.\n";
            break;

        case 2: {
            bool registradas = true;

            for (int i = 0; i < 3; i++) {
                if (calificaciones[i] < 0 || calificaciones[i] > 10) {
                    registradas = false;
                }
            }

            if (!registradas) {
                cout << "Primero registra las calificaciones.\n";
                break;
            }

            promedio = 0;
            for (int i = 0; i < 3; i++) {
                promedio += calificaciones[i];
            }
            promedio /= 3;

            cout << "\n----- RESUMEN DEL ESTUDIANTE -----\n";
            cout << "Nombre: " << nombre << endl;
            cout << "Edad: " << edad << " anos" << endl;

            for (int i = 0; i < 3; i++) {
                cout << "Calificacion " << i + 1 << ": "
                     << calificaciones[i] << endl;
            }

            cout << "Promedio final: " << promedio << endl;

            if (promedio >= 9) {
                cout << "Excelente Trabajo" << endl;
            } else if (promedio >= 7) {
                cout << "Buen Trabajo" << endl;
            } else if (promedio >= 6) {
                cout << "Aprobado con lo minimo" << endl;
            } else {
                cout << "Reprobado" << endl;
            }
            break;
        }
        }
    }

    return 0;
}