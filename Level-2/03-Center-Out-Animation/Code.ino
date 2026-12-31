int leds[] = {2, 3, 4, 5, 6, 7, 8, 9};

void setup() {
  for (int i = 0; i < 8; i++) {
    pinMode(leds[i], OUTPUT);
  }
}

void loop() {
  for (int i = 0; i < 4; i++) {
    digitalWrite(leds[3 - i], HIGH);
    digitalWrite(leds[4 + i], HIGH);
    delay(250);
  }

  delay(500);

  for (int i = 0; i < 8; i++) {
    digitalWrite(leds[i], LOW);
  }

  delay(300);
}
