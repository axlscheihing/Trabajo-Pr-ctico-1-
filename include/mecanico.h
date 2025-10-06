#ifndef MECANICO_H
#define MECANICO_H

class mecanico
{
public:
    mecanico();
    mecanico(int, int, float);
    virtual ~mecanico();
    float calculo_de_sueldo();

protected:
    int coste_horas;
    float sueldo;
    int cantidad_de_horas;
};

#endif // MECANICO_H
