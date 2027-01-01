int leds[] = {2,3,4,5,6,7,8,9};

void setup() {
  for(int i=0; i<8; i++)
    pinMode(leds[i], OUTPUT);
}

void loop() {
  for(int i=0; i<=5; i++) {
    for(int j=0; j<8; j++)
      digitalWrite(leds[j], LOW);

    for(int j=0; j<3; j++)
      digitalWrite(leds[i+j], HIGH);

    delay(250);
  }
}
