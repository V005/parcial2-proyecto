#include <iostream>
#include <vector>
#include "../include/Actuador.h"

using namespace std;

int main() {
    vector<Actuador> actuadores;

    Actuador a1("Avionica");
    Actuador a2("Motor");

    actuadores.push_back(a1);
    actuadores.push_back(a2);

    int opcion;
    int nivel;

    cout << " CONTROL DE ACTUADORES " << endl;

    for (size_t i = 0; i < actuadores.size(); i++) {
        cout << "\nActuador: " << actuadores[i].obtenerNombre() << endl;
        cout << "1. Encender" << endl;
        cout << "2. Apagar" << endl;
        cout << "Seleccione una opcion: ";
        cin >> opcion;

        if (opcion == 1) {
            actuadores[i].encender();
            cout << "Ingrese nivel de potencia (0-100): ";
            cin >> nivel;
            actuadores[i].ajustarPotencia(nivel);
        } else {
            actuadores[i].apagar();
        }
    }

    cout << "\n ESTADO FINAL " << endl;
    for (size_t i = 0; i < actuadores.size(); i++) {
        cout << "Nombre: " << actuadores[i].obtenerNombre() << endl;
        cout << "Estado: " << actuadores[i].obtenerEstado() << endl;
        cout << "Potencia: " << actuadores[i].obtenerNivelPotencia() << endl;
        
    }

    return 0;
}