//
// Created by Usuario on 3/26/2026.
//

#ifndef TC_2_LISKOV_RECTANGULO_H
#define TC_2_LISKOV_RECTANGULO_H


#include "Figura.h"

class Rectangulo : public Figura {
private:
    double ancho;
    double alto;

public:
    Rectangulo(double a, double h);
    double area() override;
};



#endif //TC_2_LISKOV_RECTANGULO_H