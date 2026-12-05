#include <iostream>
#include <limits>
#include <string>

using namespace std;

int main() {
    const int MAX_ESTUDIANTES = 100;
    string nombres[MAX_ESTUDIANTES];
    int edades[MAX_ESTUDIANTES] = {};
    float calificaciones[MAX_ESTUDIANTES][3] = {};
    int totalEstudiantes = 0;
    int opcion = 0;
    bool salir = false;

    while (!salir) {
        
        do {
            cout << "\n----- SISTEMA DE CALIFICACIONES ESCOLARES -----\n";
            cout << "1. Registrar estudiante\n";
            cout << "2. Ver informacion de los estudiantes\n";
             cout << "3. Salir del programa\n";
            cout << "4. Registrar otro estudiante\n";
            cout << "Elige una opcion (1-4): ";

            if (!(cin >> opcion)) {
                cout << "Opcion invalida. Escribe un numero del 1 al 4.\n";
                cin.clear();
                cin.ignore(numeric_limits<streamsize>::max(), '\n');
                opcion = 0;
            } else if (opcion < 1 || opcion > 4) {
                cout << "Opcion invalida. Elige 1, 2, 3 o 4.\n";
            }
        } while (opcion < 1 || opcion > 4);

        if (opcion == 3) {
            cout << "Programa finalizado.\n";
            salir = true;
            continue;
        }

        switch (opcion) {
            case 1:
            case 4: {
                if (totalEstudiantes == MAX_ESTUDIANTES) {
                    cout << "Se alcanzo el limite de 100 estudiantes.\n";
                    break;
                }

                string nuevoNombre;
                int nuevaEdad = 0;
                float nuevasCalificaciones[3] = {};

                cout << "Ingresa el nombre del estudiante: ";
                cin.ignore(numeric_limits<streamsize>::max(), '\n');
                getline(cin, nuevoNombre);

                if (nuevoNombre.find_first_of("0123456789") != string::npos) {
                    cout << "Error: el nombre no puede contener numeros.\n";
                    break;
                }

               
                while (true) {
                    cout << "Ingresa la edad : ";

                    if (cin >> nuevaEdad) {
                        if (nuevaEdad > 0 && nuevaEdad < 120) {
                            break;
                        }
                        cout << "Edad invalida. Intenta de nuevo.\n";
                    } else {
                        cout << "Debes ingresar un numero entero.\n";
                        cin.clear();
                        cin.ignore(numeric_limits<streamsize>::max(), '\n');
                    }
                }

                
                for (int i = 0; i < 3; i++) {
                    while (true) {
                        cout << "Ingresa la calificacion " << i + 1 << " (0-10): ";

                        if (cin >> nuevasCalificaciones[i]) {
                            if (nuevasCalificaciones[i] >= 0 &&
                                nuevasCalificaciones[i] <= 10) {
                                break;
                            }
                            cout << "Debe estar entre 0 y 10. Intenta de nuevo.\n";
                        } else {
                            cout << "Debes ingresar un numero.\n";
                            cin.clear();
                            cin.ignore(numeric_limits<streamsize>::max(), '\n');
                        }
                    }
                }

                
                nombres[totalEstudiantes] = nuevoNombre;
                edades[totalEstudiantes] = nuevaEdad;
                for (int i = 0; i < 3; i++) {
                    calificaciones[totalEstudiantes][i] = nuevasCalificaciones[i];
                }
                totalEstudiantes++;

                cout << "Estudiante registrado correctamente. Total registrados: "
                     << totalEstudiantes << '\n';
                break;
            }

            case 2: {
                if (totalEstudiantes == 0) {
                    cout << "Todavia no hay estudiantes registrados.\n";
                    break;
                }

            
                for (int estudiante = 0; estudiante < totalEstudiantes; estudiante++) {
                    float promedio = 0;

                    cout << "\n----- ESTUDIANTE " << estudiante + 1 << " -----\n";
                    cout << "Nombre: " << nombres[estudiante] << '\n';
                    cout << "Edad: " << edades[estudiante] << " anos\n";

                    for (int i = 0; i < 3; i++) {
                        cout << "Calificacion " << i + 1 << ": "
                             << calificaciones[estudiante][i] << '\n';
                        promedio += calificaciones[estudiante][i];
                    }

                    promedio /= 3;
                    cout << "Promedio final: " << promedio << '\n';

                    if (promedio >= 9) {
                        cout << "Excelente trabajo.\n";
                    } else if (promedio >= 7) {
                        cout << "Buen trabajo.\n";
                    } else if (promedio >= 6) {
                        cout << "Aprobado con lo minimo.\n";
                    } else {
                        cout << "Reprobado.\n";
                    }
                }
                break;
            }
        }
    }

    return 0;
}
