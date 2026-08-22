#ifndef BTS7960_H
#define BTS7960_H

#include "motordriver.h"

class BTS7960 : public MotorDriver {
private:
    int rpwm, lpwm;

public:
    BTS7960(int rPwmPin, int lPwmPin) : rpwm(rPwmPin), lpwm(lPwmPin) {}

    void init() override {
        pinMode(rpwm, OUTPUT);
        pinMode(lpwm, OUTPUT);
    }

    void drive(int speed_in_pwm) override {
        if (speed_in_pwm > 0) {
            analogWrite(rpwm, speed_in_pwm);
            analogWrite(lpwm, 0);
        } else if (speed_in_pwm < 0) {
            analogWrite(rpwm, 0);
            analogWrite(lpwm, -speed_in_pwm);
        } else {
            analogWrite(rpwm, 0);
            analogWrite(lpwm, 0);
        }
    }
};

#endif