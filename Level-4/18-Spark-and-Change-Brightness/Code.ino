const int leds[] = {2, 3, 4, 5, 6, 7, 8, 9};
byte heat[8];

void setup() {
  for (int i = 0; i < 8; i++) pinMode(leds[i], OUTPUT);
}

void loop() {
  // Step 1: Thoda cool down karo har LED ko
  for (int i = 0; i < 8; i++) {
    int cooldown = random(0, 20);
    heat[i] = (cooldown > heat[i]) ? 0 : heat[i] - cooldown;
  }

  // Step 2: Heat ko upar (left -> right) diffuse karo
  for (int k = 7; k >= 2; k--) {
    heat[k] = (heat[k - 1] + heat[k - 2] + heat[k - 2]) / 3;
  }

  // Step 3: Base (LED 0-1) mein random naya spark add karo
  if (random(255) < 150) {
    int y = random(2);
    heat[y] = min(255, heat[y] + random(160, 255));
  }

  // Step 4: Software PWM se brightness dikhao
  for (int cycle = 0; cycle < 6; cycle++) {
    for (int step = 0; step < 16; step++) {
      for (int i = 0; i < 8; i++) {
        digitalWrite(leds[i], step < (heat[i] >> 4) ? HIGH : LOW);
      }
      delayMicroseconds(180);
    }
  }
}
