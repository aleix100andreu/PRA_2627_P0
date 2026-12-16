#ifndef ROBOTICARM_H
#define ROBOTICARM_H

class RoboticArm {
private:
    double x, y, z;
    bool holding;
public:
    RoboticArm();
    double getX() const;
    double getY() const;
    double getZ() const;
    bool isHolding() const;
    void grab();
    void release();
    void move(double nx, double ny, double nz);
};

#endif
