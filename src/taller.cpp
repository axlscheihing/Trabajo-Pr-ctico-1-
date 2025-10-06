#include "taller.h"

taller::taller()
taller::~taller()

void taller::ponerReparacion (reparaciones& primeraReparacion)
{
    reparaciones_hechas.push_back (primeraReparacion);
}

float taller::reparacion_cara ()
{
    float valor_mayor = 0.00;
    float valor_variable = 0.00;
    for (auto t: reparaciones_hechas)
    {
        valor_variable = t.costo_reparacion ();
        if (valor_variable > valor_mayor)
            valor_mayor = valor_variable;
    }
    return valor_mayor;
}
