#include "../include/Actuador.h"

Actuador::Actuador(const std::string& nombreAct) {
    nombre = nombreAct;
    estado = false;
    nivelPotencia = 0;
}

void Actuador::encender() {
    estado = true;
}

void Actuador::apagar() {
    estado = false;
}

void Actuador::ajustarPotencia(int nuevoNivel) {
    if (nuevoNivel >= 0 && nuevoNivel <= 100) {
        nivelPotencia = nuevoNivel;
    }
}

std::string Actuador::obtenerEstado() const {
    if (estado) {
        return "Encendido";
    }
    return "Apagado";
}

std::string Actuador::obtenerNombre() const {
    return nombre;
}

int Actuador::obtenerNivelPotencia() const {
    return nivelPotencia;
}