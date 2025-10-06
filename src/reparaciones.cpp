#include "reparaciones.h"
#include "mecanico.h"

reparaciones::reparaciones(){}

reparaciones::~reparaciones(){}

void reparaciones::ponerRepuesto (repuestos & los_repuestos)
{
    repuestos_disponibles.push_back (los_repuestos);
}

void reparaciones::ponerMecanico (mecanico & primerMecanico)
{
    unmecanico = &primerMecanico;
}

float reparaciones::costo_total_repuestos ()
{
    float total = 0.00;
    for (auto i: repuestos_disponibles)
        total += i.costo_de_repuestos ();
    return total;
}

float reparaciones::costo_reparacion()
{
    float valor_repuesto = 0.00;
    for (auto r: repuestos_disponibles)
        valor_repuesto += r.costo_de_repuestos ();
    float costo_mecanico = mecanico -> calculo_de_sueldo ();
    float subTotal = costo_mecanico + valor_repuesto;
    return subTotal * comision;
}
