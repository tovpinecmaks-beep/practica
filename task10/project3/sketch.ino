#include <Servo.h>

Servo myServo;

const int servoPin = 3;
int currentAngle = 0;
int targetAngle = 0;

void setup() {
  myServo.attach(servoPin);
  myServo.write(0);
  Serial.begin(9600);
}

void loop() {
  if (Serial.available() > 0) {
    String data = Serial.readString();
    data.trim();
    
    int newAngle = data.toInt();
    
    if (newAngle >= 0 && newAngle <= 180) {
      if (newAngle != currentAngle) {
        targetAngle = newAngle;
        
        while (currentAngle != targetAngle) {
          if (currentAngle < targetAngle) {
            currentAngle++;
          } else {
            currentAngle--;
          }
          myServo.write(currentAngle);
          delay(15);
        }
      }
    }
  }
}