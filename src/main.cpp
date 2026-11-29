#include <Arduino.h>

// LED bawaan Blue Pill biasanya terhubung ke PC13 dan aktif-LOW.
// LOW = LED menyala, HIGH = LED mati.

void setup() {
    pinMode(PC13, OUTPUT);
    digitalWrite(PC13, HIGH);  // mulai dengan LED mati
}

void loop() {
    digitalWrite(PC13, LOW);   // LED menyala
    delay(1000);

    digitalWrite(PC13, HIGH);  // LED mati
    delay(1000);
}
