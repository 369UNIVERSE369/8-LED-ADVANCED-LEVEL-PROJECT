const int leds[] = {2, 3, 4, 5, 6, 7, 8, 9};

float pos = 7.0;          // Start top LED se (7)
float velocity = 0.0;
const float gravity = -9.8;
const float damping = 0.72; // Har bounce par 28% energy loss
const float dt = 0.08;      // Time step

void setup() {
  for (int i = 0; i < 8; i++) pinMode(leds[i], OUTPUT);
}

void loop() {
  // Physics calculation
  velocity += gravity * dt;
  pos += velocity * dt;

  // Floor collision (LED 0)
  if (pos <= 0.0) {
    pos = 0.0;
    velocity = -velocity * damping;
    
    // Jab bounce bahut chhota ho jaye, reset kar do
    if (abs(velocity) < 0.8) {
      delay(400);
      pos = 7.0;
      velocity = 0.0;
    }
  }

  int activeLed = round(pos);
  for (int i = 0; i < 8; i++) {
    digitalWrite(leds[i], (i == activeLed) ? HIGH : LOW);
  }
  delay(35);
}