//
// Created by Usuario on 3/26/2026.
//

#include "Cuadrado.h"
Cuadrado::Cuadrado(double l) {
    lado = l;
}

double Cuadrado::area() {
    return lado * lado;
}