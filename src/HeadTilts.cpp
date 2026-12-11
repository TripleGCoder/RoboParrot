#include <Arduino.h>
#include <Servo.h>

Servo Servo1;
int servoPin = 3;
int reading = 0;
bool reverse = false;

void setup(){
    Servo1.attach(servoPin);
    Serial.begin(115200);
    printf("Code complied on %s at %s\r\n", __DATE__, __TIME__);
}

void loop(){
    // Checks which way direction is flowing and decides if it should increment or decrement
    if(reverse == false){
        reading +=1;
    }
    else if(reverse == true){
        reading -=1;
    }
    
    // Checks if Max or Min number has been reached, if it has it switches direction of reverse
    if(reading == 1023){
        reverse = true;
    }else if (reading == 0){
        reverse = false;
    }

    Serial.print("Current Value: ");
    Serial.println(reading);
    Serial.print("Reverse Direction: ");
    Serial.println(reverse);
   
int angle = map(reading,0,1023,0,180);
    Servo1.write(angle);
}

