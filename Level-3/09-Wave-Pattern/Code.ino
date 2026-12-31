const int ledPins[] = {2, 3, 4, 5, 6, 7, 8, 9};
const int totalLEDs = 8;

void allOff() {https://github.com/369UNIVERSE369/8-LED-ADVANCED-LEVEL-PROJECT/tree/main/8-LED-ADVANCED-LEVEL-PROJECT/Level-3
  for (int i = 0; i < totalLEDs; i++) {
    digitalWrite(ledPins[i], LOW);
  }
}

void setup() {
  for (int i = 0; i < totalLEDs; i++) {
    pinMode(ledPins[i], OUTPUT);
  }
}

void loop() {

  // Pattern 1: Dual wave moving inward
  for (int i = 0; i < 4; i++) {
    allOff();

    digitalWrite(ledPins[i], HIGH);
    digitalWrite(ledPins[7 - i], HIGH);

    delay(150);
  }

  // Pattern 2: Dual wave moving outward
  for (int i = 3; i >= 0; i--) {
    allOff();

    digitalWrite(ledPins[i], HIGH);
    digitalWrite(ledPins[7 - i], HIGH);

    delay(150);
  }

  // Pattern 3: Alternate groups
  for (int j = 0; j < 5; j++) {
    for (int i = 0; i < 8; i++) {
      digitalWrite(ledPins[i], i % 2 == 0 ? HIGH : LOW);
    }
    delay(250);

    for (int i = 0; i < 8; i++) {
      digitalWrite(ledPins[i], i % 2 == 0 ? LOW : HIGH);
    }
    delay(250);
  }

  // Pattern 4: Sequential fill
  allOff();

  for (int i = 0; i < 8; i++) {
    digitalWrite(ledPins[i], HIGH);
    delay(120);
  }

  delay(500);
  allOff();
  delay(300);
}
