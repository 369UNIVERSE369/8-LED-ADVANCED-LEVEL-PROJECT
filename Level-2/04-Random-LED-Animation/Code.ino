int leds[] = {2, 3, 4, 5, 6, 7, 8, 9};

void setup() {
  for (int i = 0; i < 8; i++) {
    pinMode(leds[i], OUTPUT);
  }

  randomSeed(analogRead(A0));
}

void loop() {
  int randomLED = random(0, 8);

  digitalWrite(leds[randomLED], HIGH);
  delay(150);
  digitalWrite(leds[randomLED], LOW);
  delay(50);
}
