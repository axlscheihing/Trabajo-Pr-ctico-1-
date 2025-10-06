#ifndef reparaciones_h
#define reparaciones_h
#include <list>
#include "repuestos.h"
#include "mecanico.h"

class reparaciones
{
    public:
        reparaciones();
        virtual ~reparaciones();
        void ponerRepuesto(repuestos &);
        void ponerMecanico (mecanico &);
        float costo_total_repuestos ();
        float costo_reparacion ();

    protected:

    private:
        std::list <repuestos> repuestos_disponibles;
        mecanico* unmecanico;
        float comision = 1.30;
};

#endif
