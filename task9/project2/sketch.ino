const int PIN_LED_RED = 9;
const int PIN_LED_GREEN = 5;
const int PIN_LDR = A0;

const unsigned long DOOR_OPEN_DURATION = 3000;
const int THRESHOLD = 512;

bool doorIsOpen = false;
unsigned long openStartTime = 0;

void setup() {
  pinMode(PIN_LED_RED, OUTPUT);
  pinMode(PIN_LED_GREEN, OUTPUT);
  
  digitalWrite(PIN_LED_RED, HIGH);
  digitalWrite(PIN_LED_GREEN, LOW);
}

void loop() {
  int sensorValue = analogRead(PIN_LDR);
  if (sensorValue > THRESHOLD) {
    if (!doorIsOpen) {
      doorIsOpen = true;
      openStartTime = millis();
      digitalWrite(PIN_LED_RED, LOW);
      digitalWrite(PIN_LED_GREEN, HIGH);
    }
  } else {
    if (doorIsOpen) {
      if (millis() - openStartTime >= DOOR_OPEN_DURATION) {
        doorIsOpen = false;
        digitalWrite(PIN_LED_GREEN, LOW);
        digitalWrite(PIN_LED_RED, HIGH);
      }
    }
  }
  
  delay(50);
}