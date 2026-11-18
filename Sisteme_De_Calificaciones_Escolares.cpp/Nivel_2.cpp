#include <iostream>
using namespace std;
#include <limits>
int main() {

    string nombre;
    int edad;
    float calificaciones[3] = {-1, -1, -1};
    float promedio;
    int opcion;
   while(true) {

    cout << "----- SISTEMA DE CALIFICACIONES ESCOLARES -----\n";
    cout <<" 1. Registrar estudiante\n";
    cout << " 2. Ver informacion del estudiante\n";
    cout <<" 3. salir del programa\n";
    cin >> opcion;
    if (1 > opcion || opcion > 3) {
        cout << "Opcion invalida" << endl;
        break;
    }
  switch (opcion)
  {
  case 1:
   cout << "Ingresa tu nombre: ";
  
    cin.ignore(); 
    getline(cin, nombre);
    if ( nombre.find_first_of("0123456789") != string::npos) {
        cout << "Error" << endl;
    continue;
    }

    cout << "Ingresa tu edad: ";
    cin >> edad; 
   if (cin.fail()) {
        cout << "Error" << endl;
        cin.clear(); 
        cin.ignore(numeric_limits<streamsize>::max(), '\n'); 
        continue;
     }
     if (edad <= 0 || edad >= 120) {
        cout << "Edad invalida" << endl;
        break;
    }
    

   for (int i = 0; i < 3; i++) {
    cout << "Ingresa la calificacion " << i + 1 << ": ";
    cin >> calificaciones[i];

    while (cin.fail() || calificaciones[i] < 0 || calificaciones[i] > 10) {
        cout << "Calificacion invalida. Ingresa un numero entre 0 y 10: ";

        cin.clear();
        cin.ignore(numeric_limits<streamsize>::max(), '\n');

        cin >> calificaciones[i];
      
    }
      }  
    break;
  
   
case 2: {
    bool registradas = true;

    // Revisar que ya se hayan capturado las tres calificaciones.
    for (int i = 0; i < 3; i++) {
        if (calificaciones[i] < 0 || calificaciones[i] > 10) {
            registradas = false;
        }
    }

    if (!registradas) {
        cout << "Primero registra las calificaciones.\n";
        break;
    }

    // Sumar las calificaciones y calcular el promedio.
    promedio = 0;

    for (int i = 0; i < 3; i++) {
        promedio += calificaciones[i];
    }

    promedio /= 3;

    cout << "\n----- RESUMEN DEL ESTUDIANTE -----\n";
    cout << "Nombre: " << nombre << endl;
    cout << "Edad: " << edad << " años" << endl;

    for (int i = 0; i < 3; i++) {
        cout << "Calificación " << i + 1 << ": "
             << calificaciones[i] << endl;
    }

    cout << "Promedio final: " << promedio << endl;
    break;
}
promedio /= 3;
    cout << "\n----- RESUMEN DEL ESTUDIANTE -----\n";
    cout << "Nombre: " << nombre << endl;
    cout << "Edad: " << edad << " años" << endl;
    cout << "Calificaciones: " << endl;
    cout << calificaciones[0] << endl;
    cout << calificaciones[1] << endl;
    cout << calificaciones[2] << endl;
    cout << "Promedio final: " << promedio << endl;
    
    if (promedio >= 9 ) {
        cout << "Excelente Trabajo" << endl;
    } 
    else if (promedio >= 7) {
        cout << "Buen Trabajo" << endl;
    }
    else if  (promedio >= 6) {
        cout << "Aprobado con lo minino" << endl;
    }
    else {
        cout << "Reprobado" << endl;
        break;
   
    break;
  }
 

    cout << "\n----- RESUMEN DEL ESTUDIANTE -----\n";
    cout << "Nombre: " << nombre << endl;
    cout << "Edad: " << edad << " años " << endl;
    cout << "Calificaciones: " << endl;
    cout << calificaciones[0] << endl;
    cout << calificaciones[1] << endl;
    cout << calificaciones[2] << endl;
    cout << "Promedio final: " << promedio << endl;
    
    if (promedio >= 9 ) {
        cout << "Excelente Trabajo" << endl;
    } 
    else if (promedio >= 7) {
        cout << "Buen Trabajo" << endl;
    }
    else if  (promedio >= 6) {
        cout << "Aprobado con lo minino" << endl;
    }
    else {
        cout << "Reprobado" << endl;
    }
}
   }
}
