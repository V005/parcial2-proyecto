#ifndef ACTUADOR_H
#define ACTUADOR_H

#include <string>

/**
 * @class Actuador
 * @brief Representa un actuador con nombre, estado y nivel de potencia
 */
class Actuador {
private:
    std::string nombre;
    bool estado;
    int nivelPotencia;

public:
    /**
     * @brief Constructor del actuador
     * @param nombreAct Nombre del actuador
     */
    Actuador(const std::string& nombreAct);

    /**
     * @brief Enciende el actuador
     */
    void encender();

    /**
     * @brief Apaga el actuador
     */
    void apagar();

    /**
     * @brief Ajusta el nivel de potencia del actuador
     * @param nuevoNivel Nuevo nivel entre 0 y 100
     */
    void ajustarPotencia(int nuevoNivel);

    /**
     * @brief Obtiene el estado del actuador
     * @return Estado 
     */
    std::string obtenerEstado() const;

    /**
     * @brief Obtiene el nombre del actuador
     * @return Nombre del actuador
     */
    std::string obtenerNombre() const;

    /**
     * @brief Obtiene el nivel de potencia actual
     * @return Nivel de potencia
     */
    int obtenerNivelPotencia() const;
};

#endif