#ifndef CYTRON_MD10A_H
#define CYTRON_MD10A_H

#include "motordriver.h"

class CytronMD10A : public MotorDriver {
private:
    int dir, pwm;

public:
    CytronMD10A(int dirPin, int pwmPin) : dir(dirPin), pwm(pwmPin) {}

    void init() override {
        pinMode(dir, OUTPUT);
        pinMode(pwm, OUTPUT);
    }

    void drive(int speed_in_pwm) override {
        if (speed_in_pwm > 0) {
            digitalWrite(dir, HIGH);
            analogWrite(pwm, speed_in_pwm);
        } else if (speed_in_pwm < 0) {
            digitalWrite(dir, LOW);
            analogWrite(pwm, -speed_in_pwm);
        } else {
            digitalWrite(dir, LOW);
            analogWrite(pwm, 0);
        }
    }
};

#endif