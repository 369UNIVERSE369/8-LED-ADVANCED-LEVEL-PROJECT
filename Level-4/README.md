
# ⚡ LEVEL 04 — DYNAMIC LIGHT PHYSICS & MOTION CONTROL

### MOTION • INTERACTION • TEMPORAL LIGHT EFFECTS

<p align="center">
  <img src="https://img.shields.io/badge/PLATFORM-Arduino%20UNO-00979D?style=for-the-badge&logo=arduino&logoColor=white" />
  <img src="https://img.shields.io/badge/LEVEL-04-purple?style=for-the-badge" />
  <img src="https://img.shields.io/badge/EXPERIMENTS-16--18-blue?style=for-the-badge" />
  <img src="https://img.shields.io/badge/FOCUS-DYNAMIC%20ANIMATION-black?style=for-the-badge" />
</p>

---

## ◈ 01. THE NEXT STAGE OF LED ENGINEERING

Welcome to **Level 04**.

In this stage, LED control moves beyond conventional sequential patterns and enters the domain of dynamic visual behaviour.

The objective is to explore how programmed timing, changing output states and coordinated illumination can simulate motion, interaction and changing light intensity.

Using an eight-LED array and Arduino UNO, this level introduces three experiments inspired by motion dynamics and visual effects.

> **Design Philosophy:** Transform simple digital outputs into expressive, time-dependent visual behaviour.

---

## ◈ 02. ENGINEERING OBJECTIVES

This level explores:

- Motion-inspired LED animation.
- Bidirectional wave interaction.
- Dynamic brightness variation.
- Time-dependent output behaviour.
- Structured animation algorithms.
- Hardware and software coordination.
- Creative application of embedded programming.

---

## ◈ 03. EXPERIMENT DIRECTORY

### 16 — LED BOUNCE LIKE BALL

**Concept:** Motion-inspired sequential illumination.

The experiment represents a bouncing movement through a programmed LED sequence.

**Engineering focus:**
- Sequential state transitions.
- Direction reversal.
- Timing-based animation.
- Repeated motion patterns.

**Source file:** `ledbouncelikeball16.ino`

[Explore Experiment 16](./16-LED-Bounce-Like-Ball/)

---

### 17 — TWO WAVE COLLISION

**Concept:** Interacting light sequences.

This experiment explores two LED wave patterns moving toward an interaction point.

**Engineering focus:**
- Multiple sequence coordination.
- Opposite-direction movement.
- Pattern synchronization.
- Time-dependent visual interaction.

**Source file:** `twowavecollision17.ino`

[Explore Experiment 17](./17-Two-Wave-Collision/)

---

### 18 — SPARK AND CHANGE BRIGHTNESS

**Concept:** Dynamic illumination and brightness effects.

This experiment explores changing LED illumination to create a spark-inspired visual effect.

**Engineering focus:**
- Brightness control.
- Output variation.
- Dynamic visual transitions.
- PWM concepts, where supported by the actual implementation.

**Source file:** `sparkandchangebrightness18.ino`

[Explore Experiment 18](./18-Spark-and-Change-Brightness/)

---

## ◈ 04. SYSTEM ARCHITECTURE

```text id="a4m2n8"
          PROGRAM INPUT
                |
                ▼
       ┌──────────────────┐
       │    ARDUINO UNO   │
       │                  │
       │  Animation Logic │
       │  Timing Control  │
       │  Output States   │
       └────────┬─────────┘
                |
                ▼
        ┌───────────────┐
        │   LED ARRAY   │
        │               │
        │  01 02 03 04  │
        │  05 06 07 08  │
        └───────┬───────┘
                |
                ▼
        DYNAMIC LIGHT OUTPUT
```

## ◈ 05. CORE ENGINEERING CONCEPTS

| Concept | Application |
|---|---|
| Sequential logic | Creating ordered light movement |
| Direction reversal | Simulating bouncing motion |
| Multiple sequences | Creating wave interaction |
| Timing control | Managing animation speed |
| PWM | Controlling brightness on supported output pins |
| State transitions | Defining changes in LED behaviour |

**Important hardware note:** On an Arduino UNO, PWM is available on pins 3, 5, 6, 9, 10 and 11. Brightness control must use a suitable PWM-capable pin and an appropriate output method.

## ◈ 06. EXPERIMENTAL DEVELOPMENT FLOW

```text id="h9j2w7"
      EXPERIMENT 16
      Motion Simulation
             |
             ▼
      EXPERIMENT 17
      Wave Interaction
             |
             ▼
      EXPERIMENT 18
      Dynamic Brightness
             |
             ▼
       ADVANCED EFFECTS
```

## ◈ 07. TESTING & OBSERVATION

Each experiment should be evaluated through actual hardware testing.

| Test Parameter | Observation |
|---|---|
| Motion sequence | Does the intended movement appear? |
| Direction change | Does the sequence reverse correctly? |
| Wave interaction | Do both patterns follow their programmed logic? |
| Brightness variation | Does the output intensity change as intended? |
| Repeatability | Does the effect execute consistently? |

Record actual observations in each experiment's individual README.

## ◈ 08. HARDWARE PLATFORM

| Component | Configuration |
|---|---|
| Controller | Arduino UNO |
| Output array | 8 LEDs |
| Digital connections | According to individual circuit |
| Prototyping | Breadboard |
| Programming language | Arduino C/C++ |
| Development environment | Arduino IDE |

## ◈ 09. PROJECT ORGANIZATION

```text id="d5x7p1"
Level-4/
│
├── README.md
│
├── 16-LED-Bounce-Like-Ball/
│   ├── Code.ino
│   ├── README.md
│   ├── Demo.mp4
│   └── Circuit.jpg
│
├── 17-Two-Wave-Collision/
│   ├── Code.ino
│   ├── README.md
│   ├── Demo.mp4
│   └── Circuit.jpg
│
└── 18-Spark-and-Change-Brightness/
    ├── Code.ino
    ├── README.md
    ├── Demo.mp4
    └── Circuit.jpg
```

## ◈ 10. LEARNING OUTCOMES

After completing this level, the learner should be able to understand and apply:

- Motion-inspired animation algorithms.
- Bidirectional LED sequencing.
- Coordinated output patterns.
- Timing-dependent visual effects.
- PWM-based brightness control.
- Practical embedded-system debugging.

## ◈ 11. FUTURE ENGINEERING POSSIBILITIES

The concepts in this level can serve as a starting point for:

1. Interactive LED installations.
2. Programmable light effects.
3. Sensor-controlled animation.
4. PWM-based illumination systems.
5. Larger multi-channel visual displays.
6. Real-time embedded control experiments.

These are possible extensions rather than existing project features.

## ◈ 12. TECHNICAL REFERENCES

- [Arduino Language Reference](https://docs.arduino.cc/language-reference/)
- [Arduino Digital I/O](https://docs.arduino.cc/language-reference/en/functions/digital-io/)
- [Arduino analogWrite()](https://docs.arduino.cc/language-reference/en/functions/analog-io/analogWrite/)
- [Arduino — Blink Without Delay](https://docs.arduino.cc/built-in-examples/digital/BlinkWithoutDelay/)

---

<p align="center">

# ⚡ ENGINEER THE MOTION. CONTROL THE LIGHT.

**LEVEL 04 — DYNAMIC LIGHT PHYSICS & MOTION CONTROL**

`8-LED ADVANCED LEVEL PROJECT`

*Build • Experiment • Analyze • Innovate*

</p>
