const int leds[] = {2, 3, 4, 5, 6, 7, 8, 9};
const char* message = "SOS ARDUINO";
const int unit = 120; // Dot duration (ms)

const char* morseTable[] = {
  ".-", "-...", "-.-.", "-..", ".", "..-.", "--.", "....", "..", ".---", // A-J
  "-.-", ".-..", "--", "-.", "---", ".--.", "--.-", ".-.", "...", "-",   // K-T
  "..-", "...-", ".--", "-..-", "-.--", "--.."                           // U-Z
};

void setAll(bool state) {
  for (int i = 0; i < 8; i++) digitalWrite(leds[i], state ? HIGH : LOW);
}

void blinkSymbol(char s) {
  setAll(true);
  delay(s == '.' ? unit : unit * 3);
  setAll(false);
  delay(unit);
}

void setup() {
  for (int i = 0; i < 8; i++) pinMode(leds[i], OUTPUT);
}

void loop() {
  for (int i = 0; message[i] != '\0'; i++) {
    char c = message[i];
    if (c == ' ') {
      delay(unit * 4);
    } else if (c >= 'A' && c <= 'Z') {
      const char* code = morseTable[c - 'A'];
      for (int j = 0; code[j] != '\0'; j++) {
        blinkSymbol(code[j]);
      }
      delay(unit * 2);
    }
  }
  delay(1000);
}
