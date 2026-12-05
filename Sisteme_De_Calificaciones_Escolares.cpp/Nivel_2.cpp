#include <iostream>
#include <limits>
#include <string>

using namespace std;

const int MAX_ESTUDIANTES = 100;
string nombres[MAX_ESTUDIANTES];
int edades[MAX_ESTUDIANTES];
float calificaciones[MAX_ESTUDIANTES][3];
int totalEstudiantes = 0;

// Prototipos
void mostrarMenu();
int leerEntero(string mensaje, int min, int max);
float leerCalificacion(int numero);
float calcularPromedio(float suma, int n);
string obtenerEstado(float promedio);
void registrarEstudiante();
void mostrarEstudiantes();

int main() {
    int opcion;

    do {
        mostrarMenu();
        opcion = leerEntero("Elige una opcion (1-4): ", 1, 4);

        if (opcion == 1 || opcion == 4) {
            registrarEstudiante();
        } else if (opcion == 2) {
            mostrarEstudiantes();
        } else {
            cout << "Programa finalizado.\n";
        }
    } while (opcion != 3);

    return 0;
}

void mostrarMenu() {
    cout << "\n----- SISTEMA DE CALIFICACIONES ESCOLARES -----\n";
    cout << "1. Registrar estudiante\n";
    cout << "2. Ver informacion de los estudiantes\n";
    cout << "3. Salir del programa\n";
    cout << "4. Registrar otro estudiante\n";
}

int leerEntero(string mensaje, int min, int max) {
    int valor;

    while (true) {
        cout << mensaje;

        if (cin >> valor) {
            if (valor >= min && valor <= max) {
                return valor;
            }
            cout << "Opcion invalida. Debe estar entre " << min
                 << " y " << max << ".\n";
        } else {
            cout << "Entrada invalida. Escribe un numero entero.\n";
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
        }
    }
}


float leerCalificacion(int numero) {
    float calificacion;

    while (true) {
        cout << "Ingresa la calificacion " << numero << ": ";

        if (cin >> calificacion) {
            if (calificacion >= 0 && calificacion <= 10) {
                return calificacion;
            }
            cout << "La calificacion debe estar entre 0 y 10.\n";
        } else {
            cout << "Entrada invalida. Escribe un numero.\n";
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
        }
    }
}

float calcularPromedio(float suma, int n) {
    if (n <= 0) {
        return 0;
    }
    return suma / n;
}


string obtenerEstado(float promedio) {
    if (promedio >= 9) {
        return "EXCELENTE";
    } else if (promedio >= 6) {
        return "APROBADO";
    }
    return "REPROBADO";
}


void registrarEstudiante() {
    if (totalEstudiantes >= MAX_ESTUDIANTES) {
        cout << "Se alcanzo el limite de " << MAX_ESTUDIANTES
             << " estudiantes.\n";
        return;
    }

    string nombre;
    cin.ignore(numeric_limits<streamsize>::max(), '\n');

    do {
        cout << "Ingresa el nombre del estudiante: ";
        getline(cin, nombre);

        if (nombre.find_first_of("0123456789") != string::npos) {
            cout << "El nombre no debe contener numeros. Intenta de nuevo.\n";
        }
    } while (nombre.find_first_of("0123456789") != string::npos);

    edades[totalEstudiantes] = leerEntero("Ingresa la edad: ", 1, 119);

    for (int i = 0; i < 3; i++) {
        calificaciones[totalEstudiantes][i] = leerCalificacion(i + 1);
    }

    nombres[totalEstudiantes] = nombre;
    totalEstudiantes++;
    cout << "Estudiante registrado. Total registrados: "
         << totalEstudiantes << '\n';
}


void mostrarEstudiantes() {
    if (totalEstudiantes == 0) {
        cout << "Todavia no hay estudiantes registrados.\n";
        return;
    }

    for (int estudiante = 0; estudiante < totalEstudiantes; estudiante++) {
        float suma = 0;

        cout << "\n----- ESTUDIANTE " << estudiante + 1 << " -----\n";
        cout << "Nombre: " << nombres[estudiante] << '\n';
        cout << "Edad: " << edades[estudiante] << " anios\n";

        for (int i = 0; i < 3; i++) {
            cout << "Calificacion " << i + 1 << ": "
                 << calificaciones[estudiante][i] << '\n';
            suma += calificaciones[estudiante][i];
        }

        float promedio = calcularPromedio(suma, 3);
        cout << "Promedio: " << promedio << '\n';
        cout << "Estado: " << obtenerEstado(promedio) << '\n';
    }
}
