#ifndef MOTOR_DRIVER_H
#define MOTOR_DRIVER_H

#include <Arduino.h>

class MotorDriver {
public:
    virtual void init() = 0;
    virtual void drive(int speed_in_pwm) = 0;
};

#endif