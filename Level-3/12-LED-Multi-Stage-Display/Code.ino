int leds[] = {2,3,4,5,6,7,8,9};

byte patterns[] = {
  B10101010,
  B01010101,
  B11001100,
  B00110011,
  B11110000,
  B00001111,
  B10011001,
  B01100110,
  B11111111,
  B00000000
};

void setup() {
  for(int i=0; i<8; i++)
    pinMode(leds[i], OUTPUT);
}

void loop() {
  for(int p=0; p<10; p++) {
    for(int i=0; i<8; i++) {
      digitalWrite(leds[i], bitRead(patterns[p], i));
    }

    delay(500);
  }
}
