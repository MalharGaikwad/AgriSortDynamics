#include <SoftwareSerial.h>
#include <Servo.h>

SoftwareSerial bluetooth(2, 3); 
Servo hopperServo;

const int servoPin = 5;
const int motorPin = 6;

void setup() {
  Serial.begin(9600);
  bluetooth.begin(9600);

  hopperServo.attach(servoPin);
  hopperServo.write(0); 
  pinMode(6, OUTPUT);
  Serial.println("Send value via Bluetooth");
}

void loop() {
  if (bluetooth.available() > 0) {
    char value = bluetooth.read();
    switch(value) {
      case 'A':
        hopperServo.write(70);
        Serial.println("Gate opened");
      break;
      case 'B':
        hopperServo.write(0);
        Serial.println("Gate closed");
      break;
      case '1':
        analogWrite(motorPin, 0);
        Serial.println("Motor OFF");
      break;
      case '2':
        analogWrite(motorPin, 100);
        Serial.println("Motor Speed 1");
      break;
      case '3':
        analogWrite(motorPin, 145);
        Serial.println("Motor Speed 2");
      break;
      case '4':
        analogWrite(motorPin, 200);
        Serial.println("Motor Speed 3");
      break;
      case '5':
        analogWrite(motorPin, 255);
        Serial.println("Motor Full Speed");
      break;
    }
  }
}