#ifndef L298N_H
#define L298N_H

#include "motordriver.h"

class L298N : public MotorDriver {
private:
    int in1, in2, ena;

public:
    L298N(int in1Pin, int in2Pin, int enaPin) : in1(in1Pin), in2(in2Pin), ena(enaPin) {}

    void init() override {
        pinMode(in1, OUTPUT);
        pinMode(in2, OUTPUT);
        pinMode(ena, OUTPUT);
    }

    void drive(int speed_in_pwm) override {
        if (speed_in_pwm > 0) {
            digitalWrite(in1, HIGH);
            digitalWrite(in2, LOW);
            analogWrite(ena, speed_in_pwm);
        } else if (speed_in_pwm < 0) {
            digitalWrite(in1, LOW);
            digitalWrite(in2, HIGH);
            analogWrite(ena, -speed_in_pwm);
        } else {
            digitalWrite(in1, LOW);
            digitalWrite(in2, LOW);
            analogWrite(ena, 0);
        }
    }
};

#endif