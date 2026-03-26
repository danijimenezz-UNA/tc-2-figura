//
// Created by Usuario on 3/26/2026.
//

#include "Rectangulo.h"
Rectangulo::Rectangulo(double a, double h) {
    ancho = a;
    alto = h;
}

double Rectangulo::area() {
    return ancho * alto;
}