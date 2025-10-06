#ifndef repuesto_h
#define repuesto_h
#include <list>
#include <string>

enum pais {nacional, fronterizo, america, europa};

class repuestos
{
    public:
        repuestos();
        repuestos (pais, int, float);
        virtual ~repuestos();
        int total_de_reparaciones ();
        float costo_de_repuestos ();

    protected:

    private:
        float costo_basico;

};
#endif

