#include <iostream>
#include "Rectangulo.h"
#include "Cuadrado.h"
#include "Figura.h"
using namespace std;

void imprimirArea(Figura& figura) {
    cout << "Area: " << figura.area() << endl;
}
// TIP To <b>Run</b> code, press <shortcut actionId="Run"/> or click the <icon src="AllIcons.Actions.Execute"/> icon in the gutter.
int main() {
    Rectangulo rectangulo(5, 3);
    Cuadrado cuadrado(4);

    imprimirArea(rectangulo);
    imprimirArea(cuadrado);


    return 0;
    // TIP See CLion help at <a href="https://www.jetbrains.com/help/clion/">jetbrains.com/help/clion/</a>. Also, you can try interactive lessons for CLion by selecting 'Help | Learn IDE Features' from the main menu.
}