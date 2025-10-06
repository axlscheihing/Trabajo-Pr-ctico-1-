#include "mecanico.h"

mecanico::mecanico() {
    coste_horas = 0;
    cantidad_de_horas = 0;
    sueldo = 0.0;
}

mecanico::mecanico(int coste_de_horas, int cantidad_horas, float sueldo_inicial)
{
    coste_horas = coste_de_horas;
    cantidad_de_horas = cantidad_horas;
    sueldo = sueldo_inicial;
}

mecanico::~mecanico() {
    // Destructor vacío
}

float mecanico::calculo_de_sueldo() {
    sueldo = (float)(coste_horas * cantidad_de_horas) + sueldo;
    return sueldo;
}
