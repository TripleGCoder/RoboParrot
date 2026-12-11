#include <Arduino.h>
#include <Servo.h>

Servo Servo1;
int servo1Pin = 3;
int pot1Pin = A5;

Servo Servo2;
int servo2Pin = 5;
int pot2Pin = A4;

void setup(){
    Servo1.attach(servo1Pin);
    Servo2.attach(servo2Pin);
    Serial.begin(115200);
    Serial.print("Code compiled on ");
    Serial.print(__DATE__);
    Serial.print(" at ");
    Serial.println(__TIME__);
}

void loop(){
    int readPot1 = analogRead(pot1Pin);
    int readPot2 = analogRead(pot2Pin);

    int angleS1 = map(readPot1,0,1023,0,180);
    int angleS2 = map(readPot2,0,1023,0,180);
    Servo1.write(angleS2);
    Servo2.write(angleS1);
}

