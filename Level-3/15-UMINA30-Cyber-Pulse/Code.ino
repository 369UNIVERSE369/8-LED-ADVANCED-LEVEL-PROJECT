

const int ledPins[] = {2, 3, 4, 5, 6, 7, 8, 9};
const int totalLEDs = 8;

void setup() {
  for (int i = 0; i < totalLEDs; i++) {
    pinMode(ledPins[i], OUTPUT);
  }
}

void loop() {
  // Forward cyber pulse
  for (int i = 0; i < totalLEDs; i++) {
    cyberPulse(i);
  }

  // Reverse cyber pulse
  for (int i = totalLEDs - 1; i >= 0; i--) {
    cyberPulse(i);
  }

  // All LEDs flash together
  for (int i = 0; i < totalLEDs; i++) {
    digitalWrite(ledPins[i], HIGH);
  }
  delay(150);

  for (int i = 0; i < totalLEDs; i++) {
    digitalWrite(ledPins[i], LOW);
  }
  delay(150);
}

void cyberPulse(int activeLED) {
  for (int i = 0; i < totalLEDs; i++) {
    digitalWrite(ledPins[i], LOW);
  }

  digitalWrite(ledPins[activeLED], HIGH);
  delay(100);
}
