#include <iostream>
#include "RoboticArm.h"

int main() {
    RoboticArm brazo;
    std::cout << "Posicion inicial: (" << brazo.getX() << ", "
              << brazo.getY() << ", " << brazo.getZ() << ")" << std::endl;

    brazo.move(1.5, 2.0, 3.0);
    std::cout << "Movido a: (" << brazo.getX() << ", "
              << brazo.getY() << ", " << brazo.getZ() << ")" << std::endl;

    brazo.grab();
    std::cout << "Sujetando objeto? " << (brazo.isHolding() ? "si" : "no") << std::endl;

    brazo.release();
    std::cout << "Sujetando objeto? " << (brazo.isHolding() ? "si" : "no") << std::endl;
    return 0;
}
