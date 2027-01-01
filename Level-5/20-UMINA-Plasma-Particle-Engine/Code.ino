// Same 8-LED wiring: pins D2 to D9
const int leds[8] = {2, 3, 4, 5, 6, 7, 8, 9};

// Particle structure (sub-pixel floating point physics)
struct Particle {
  float pos;
  float vel;
  float intensity;
};

// 3 independent particles moving at different speeds & directions
Particle particles[3] = {
  {0.0,  0.045, 1.0},   // Fast forward/bounce
  {7.0, -0.028, 0.85},  // Slow opposite wave
  {3.5,  0.017, 0.70}   // Drifting core
};

// Gamma-corrected brightness curve (human eye friendly)
const byte gammaTable[32] = {
   0,  0,  0,  0,  1,  1,  1,  2,
   2,  3,  4,  5,  6,  7,  8, 10,
  11, 13, 14, 16, 18, 20, 22, 24,
  26, 28, 29, 30, 31, 31, 31, 31
};

byte ledLevel[8]; // Final PWM level (0-31) for each LED

void setup() {
  for (int i = 0; i < 8; i++) {
    pinMode(leds[i], OUTPUT);
  }
}

void updatePhysics() {
  float buffer[8] = {0};

  // Update each particle & render soft glow onto neighboring LEDs
  for (int p = 0; p < 3; p++) {
    particles[p].pos += particles[p].vel;

    // Smooth elastic bounce at both ends
    if (particles[p].pos <= 0.0) {
      particles[p].pos = 0.0;
      particles[p].vel = fabs(particles[p].vel);
    } else if (particles[p].pos >= 7.0) {
      particles[p].pos = 7.0;
      particles[p].vel = -fabs(particles[p].vel);
    }

    // Gaussian-like light falloff across adjacent LEDs
    for (int i = 0; i < 8; i++) {
      float dist = fabs(particles[p].pos - (float)i);
      if (dist < 1.8) {
        float glow = (1.0 - (dist / 1.8));
        buffer[i] += glow * glow * particles[p].intensity;
      }
    }
  }

  // Convert floating-point light buffer to gamma-corrected PWM levels
  for (int i = 0; i < 8; i++) {
    float clamped = constrain(buffer[i], 0.0, 1.0);
    int raw = (int)(clamped * 31.0);
    ledLevel[i] = gammaTable[raw];
  }
}

void renderSoftwarePWM() {
  // 32-level high-frequency PWM cycle (~150 Hz refresh, zero flicker)
  for (int cycle = 0; cycle < 32; cycle++) {
    for (int i = 0; i < 8; i++) {
      digitalWrite(leds[i], (cycle < ledLevel[i]) ? HIGH : LOW);
    }
    delayMicroseconds(120);
  }
}

void loop() {
  updatePhysics();
  renderSoftwarePWM();
}
