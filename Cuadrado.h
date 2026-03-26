//
// Created by Usuario on 3/26/2026.
//

#ifndef TC_2_LISKOV_CUADRADO_H
#define TC_2_LISKOV_CUADRADO_H


#include "Figura.h"

class Cuadrado : public Figura {
private:
    double lado;

public:
    Cuadrado(double l);
    double area() override;
};


#endif //TC_2_LISKOV_CUADRADO_H