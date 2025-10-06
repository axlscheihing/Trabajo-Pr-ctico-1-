#ifndef taller_h
#define taller_h
#include <string>
#include <list>
#include "reparaciones.h"

class taller
{
    public:
        taller();
        virtual ~taller();
        void ponerReparacion (reparaciones &);
        float reparacion_cara ();

    protected:
        std::list <reparaciones> reparaciones_hechas;

    private:};

#endif
