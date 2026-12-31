int leds[] = {2, 3, 4, 5, 6, 7, 8, 9};

void setup() {
  for (int i = 0; i < 8; i++) {
    pinMode(leds[i], OUTPUT);
  }
}

void loop() {
  for (int number = 0; number < 256; number++) {

    for (int i = 0; i < 8; i++) {
      int bitValue = (number >> i) & 1;

      digitalWrite(leds[i], bitValue);
    }

    delay(300);
  }
}
