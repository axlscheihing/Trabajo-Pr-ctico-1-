
#include <iostream>
#include "taller.h"
#include "reparaciones.h"
#include "mecanico.h"
#include "repuestos.h"

int main()
{

    //hago repuestos
    repuestos primerRepuesto  (pais::nacional, 500.0);
    repuestos segundoRepuesto (pais::nacional, 1000.0);
    repuestos tercerRepuesto  (pais::nacional, 2000.0);

    // pongo mecánicos

    mecanico primerMecanico (100.0, 4);
    mecanico segundoMecanico (100.0, 6);

    // hacen dos reparaciones

    reparaciones primerReparacion;
    reparaciones segundaReparacion;

    // entra la primer reparacion del taller

    primerReparacion.ponerRepuesto(primerRepuesto);
    primerReparacion.ponerRepuesto(segundoRepuesto);
    primerReparacion.ponerMecanico(primerMecanico);

    // entra la segunda reparación del taller

    segundaReparacion.ponerRepuesto(segundoRepuesto);
    segundaReparacion.ponerRepuesto(tercerRepuesto);
    segundaReparacion.ponerMecanico(segundoMecanico);

    // se van archivadas las reparaciones al taller

    taller primerTaller;

    primerTaller.ponerReparacion(primerReparacion);
    primerTaller.ponerReparacion(segundaReparacion);

     std::cout << "El mecánico cobra: " << primerMecanico.calculo_de_sueldo() << std::endl;
     std::cout << "Presupuesto de la primera Reparacion: "  << primerReparacion.costo_reparacion () <<  std::endl;
     std::cout << "Presupuesto de la segunda Reparacion: " << segundaReparacion.costo_reparacion () <<  std::endl;
     std::cout << "Presupuesto total: " << primerReparacion.costo_total_repuestos() <<  std::endl;
     std::cout << "Presupuesto más caro del taller: " << primerTaller.reparacion_cara() <<  std::endl;
    return 0;
}
