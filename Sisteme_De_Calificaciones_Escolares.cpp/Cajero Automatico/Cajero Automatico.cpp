#include <iostream>
using namespace std;
#include <limits>
int main() {
    int PIN=1234;
    int efectivo = 5000;
    int opcion;

 while( PIN == 1234){
    cout << "Ingresa tu PIN: ";
    cin >> PIN;
     if (PIN != 1234) {
         for (int i = 0; i < 2; i++) {
            cout << "PIN incorrecto. Intenta de nuevo: ";
            cin >> PIN;
            if (PIN == 1234) {
                break;
            }
            if (i == 1) {
                cout << "Has excedido el numero de intentos. Tu tarjeta ha sido bloqueada." << endl;
                return 0;
            }



 while (true){
    cout << "----- Bienvenido a tu Cajero Automatico -----\n";
    cout <<"1.Consultar saldo \n";
    cout <<"2.Depositar \n";
    cout <<"3.Retirar \n";
    cout <<"4.Tabla de Retiros rapidos \n";
    cout <<"5.Salir \n";
    cin >> opcion;
    if (1 > opcion || opcion > 5) {
        cout << "La opcion elegida no existe" << endl;
        break;
    }
    
    
    switch (opcion) {
        case 1:
            cout << "Tu saldo actual es: " << efectivo << endl;
            break;
    }

 }
 }
}
}
}