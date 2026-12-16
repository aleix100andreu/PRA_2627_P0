#include "RoboticArm.h"

RoboticArm::RoboticArm() : x(0), y(0), z(0), holding(false) {}

double RoboticArm::getX() const { return x; }
double RoboticArm::getY() const { return y; }
double RoboticArm::getZ() const { return z; }
bool RoboticArm::isHolding() const { return holding; }

void RoboticArm::grab()    { holding = true; }
void RoboticArm::release() { holding = false; }

void RoboticArm::move(double nx, double ny, double nz) {
    x = nx; y = ny; z = nz;
}
