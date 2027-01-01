const int leds[] = {2, 3, 4, 5, 6, 7, 8, 9};

void setup() {
  for (int i = 0; i < 8; i++) pinMode(leds[i], OUTPUT);
}

void loop() {
  float t = millis() / 220.0;
  int level[8];

  for (int i = 0; i < 8; i++) {
    float wave1 = sin(t + i * 0.85);
    float wave2 = sin(-t * 1.45 + i * 0.6);
    float combined = (wave1 + wave2 + 2.0) / 4.0; // Normalize 0.0 to 1.0
    level[i] = (int)(combined * 15);
  }

  // Fast Software PWM
  for (int step = 0; step < 15; step++) {
    for (int i = 0; i < 8; i++) {
      digitalWrite(leds[i], step < level[i] ? HIGH : LOW);
    }
    delayMicroseconds(200);
  }
}
