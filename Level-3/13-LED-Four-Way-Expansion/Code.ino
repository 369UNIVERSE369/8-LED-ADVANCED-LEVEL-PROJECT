int leds[] = {2,3,4,5,6,7,8,9};

void setup() {
  for(int i=0; i<8; i++)
    pinMode(leds[i], OUTPUT);
}

void loop() {
  for(int i=0; i<8; i++)
    digitalWrite(leds[i], LOW);

  for(int i=0; i<3; i++) {
    digitalWrite(leds[2-i], HIGH);
    digitalWrite(leds[5+i], HIGH);
    digitalWrite(leds[3], HIGH);
    digitalWrite(leds[4], HIGH);

    delay(350);
  }

  delay(500);

  for(int i=0; i<8; i++)
    digitalWrite(leds[i], LOW);

  delay(300);
}
