#include "repuestos.h"

repuestos::repuestos()
repuestos::repuestos(origen, float costo_basico ){
costo_basico = costo_basico;
 	pais = origen;}

repuestos::~repuestos()
float repuestos::costo_de_repuestos (){
    float recargo = 0.0;
    switch (origen){
        case nacional: recargo = 1; break;
        case fronterizo: recargo = 0.18; break;
        case america:  recargo = 0.25; break;
        case europa:   recargo = 0.28; break;}
    float costo_repuesto = (float) costo_basico * recargo;
    return costo_repuesto;
}
