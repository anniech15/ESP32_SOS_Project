#include <Arduino.h>

#define LED_PIN 2

void setup() {
    pinMode(LED_PIN, OUTPUT);
}

void blink(int duration) {
    digitalWrite(LED_PIN, HIGH);
    delay(duration);
    digitalWrite(LED_PIN, LOW);
    delay(duration);
}

void loop() {
    // 3 Къси (S)
    for(int i=0; i<3; i++) blink(200);
    
    delay(200); // Пауза между буквите

    // 3 Дълги (O)
    for(int i=0; i<3; i++) blink(600);

    delay(200); // Пауза между буквите

    // 3 Къси (S)
    for(int i=0; i<3; i++) blink(200);

    delay(2000); // Голяма пауза преди повторение
}