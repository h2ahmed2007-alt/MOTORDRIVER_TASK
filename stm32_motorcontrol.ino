#include "l298N.h"
#include "cytronmd10a.h"
#include "bts7960.h"

// STM32F401CC Pins (PWM Enabled)
#define L298N_IN1  PA0
#define L298N_IN2  PA1
#define L298N_ENA  PA2

#define CYTRON_DIR PA3
#define CYTRON_PWM PA6

#define BTS_RPWM   PA7
#define BTS_LPWM   PB0

// Objects instantiation
L298N l298n(L298N_IN1, L298N_IN2, L298N_ENA);
CytronMD10A cytron(CYTRON_DIR, CYTRON_PWM);
BTS7960 bts(BTS_RPWM, BTS_LPWM);

void setup() {
    l298n.init();
    cytron.init();
    bts.init();
}

void loop() {
    // Forward
    l298n.drive(200);
    cytron.drive(200);
    bts.drive(200);
    delay(2000);

    // Stop
    l298n.drive(0);
    cytron.drive(0);
    bts.drive(0);
    delay(1000);

    // Reverse
    l298n.drive(-150);
    cytron.drive(-150);
    bts.drive(-150);
    delay(2000);
}