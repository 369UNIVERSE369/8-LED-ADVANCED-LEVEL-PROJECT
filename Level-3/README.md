
# ⚡ LEVEL 03 — ADVANCED LED CONTROL SYSTEMS

### FROM SEQUENTIAL LOGIC TO DYNAMIC LIGHT ARCHITECTURE

<p align="center">
  <img src="https://img.shields.io/badge/ARDUINO-UNO-00979D?style=for-the-badge&logo=arduino&logoColor=white" />
  <img src="https://img.shields.io/badge/LEVEL-03-purple?style=for-the-badge" />
  <img src="https://img.shields.io/badge/EXPERIMENTS-09--15-blue?style=for-the-badge" />
  <img src="https://img.shields.io/badge/FOCUS-EMBEDDED%20SYSTEMS-black?style=for-the-badge" />
</p>

---

## ◈ 01. LEVEL OVERVIEW

Welcome to **Level 03** of the 8-LED Advanced Level Project.

This stage explores how a collection of individual LEDs can be transformed into a coordinated programmable lighting system.

Moving beyond basic LED operations, this level focuses on sequence generation, multi-channel output coordination, animation logic and structured control of digital outputs using Arduino UNO.

Each experiment introduces a different approach to controlling an eight-LED array, helping develop a stronger understanding of embedded programming and hardware-software interaction.

> **Core Idea:** Don't just turn LEDs ON and OFF. Design the logic that controls how they behave.

---

## ◈ 02. ENGINEERING OBJECTIVES

Throughout this level, the experiments explore:

- Sequential digital output control.
- Forward and reverse LED movement.
- Multi-channel coordination.
- Pattern generation and animation logic.
- Structured execution using loops and conditions.
- Hardware-software integration.
- Modular thinking for programmable display systems.

## ◈ 03. EXPERIMENT ROADMAP

Seven experiments form the Level 03 learning sequence.

| No. | Experiment | Primary Focus |
|:---:|---|---|
| 09 | [Wave Pattern](./09-Wave-Pattern/) | Sequential LED movement |
| 10 | [LED Adjacent Pair Chaser](./10-LED-Adjacent-Pair-Chaser/) | Adjacent LED coordination |
| 11 | [Dual-End Runner](./11-Dual-End-Runner/) | Opposite-direction movement |
| 12 | [LED Multi-Stage Display](./12-LED-Multi-Stage-Display/) | Multi-stage output patterns |
| 13 | [LED Four-Way Expansion](./13-LED-Four-Way-Expansion/) | Expanded pattern coordination |
| 14 | [LED Triple Block Chase](./14-LED-Triple-Block-Chase/) | Group-based LED movement |
| 15 | [UMINA30 Cyber Pulse](./15-UMINA30-Cyber-Pulse/) | Forward, reverse and synchronized illumination |

*Each experiment has its own folder containing its implementation and documentation.*

---

## ◈ 04. SYSTEM ARCHITECTURE

The experiments use an Arduino UNO as the central controller and an eight-channel LED array as the visual output system.

```text
             INPUT: PROGRAM
                   |
                   ▼
          ┌──────────────────┐
          │    ARDUINO UNO   │
          │                  │
          │  Control Logic   │
          │  Sequence Logic  │
          │  Timing Control  │
          └────────┬─────────┘
                   |
             DIGITAL OUTPUT
                D2 – D9
                   |
                   ▼
          ┌──────────────────┐
          │    8-LED ARRAY   │
          │                  │
          │  01 02 03 04     │
          │  05 06 07 08     │
          └────────┬─────────┘
                   |
                   ▼
           VISUAL OUTPUT
```

### Hardware Platform

| Specification | Configuration |
|---|---|
| Controller | Arduino UNO |
| Output devices | 8 LEDs |
| Digital pins | D2–D9 |
| Prototyping | Breadboard |
| Programming | Arduino C/C++ |
| Development environment | Arduino IDE |

Each LED uses a suitable current-limiting resistor.

---

## ◈ 05. TECHNICAL CONCEPTS

### A. Sequential Control

A sequence is created by activating outputs in a defined order. Changing the order changes the resulting visual pattern.

### B. Bidirectional Control

The same output array can be traversed in forward or reverse order through program logic.

### C. Parallel Output Coordination

Multiple digital outputs can be assigned coordinated states to create grouped or synchronized illumination.

### D. Iterative Execution

Loops allow a programmed sequence to repeat without manually writing every operation repeatedly.

### E. Timing and State Transitions

The interval between output-state changes influences the speed and visual behaviour of the animation.

---

## ◈ 06. DEVELOPMENT PROGRESSION

```text
EXPERIMENT 09
Wave Pattern
      |
      ▼
EXPERIMENT 10
Adjacent Pair Coordination
      |
      ▼
EXPERIMENT 11
Bidirectional Movement
      |
      ▼
EXPERIMENT 12
Multi-Stage Patterns
      |
      ▼
EXPERIMENT 13
Expanded Coordination
      |
      ▼
EXPERIMENT 14
Grouped LED Movement
      |
      ▼
EXPERIMENT 15
Cyber Pulse System
```

This sequence presents a progression from individual LED movement toward more coordinated output patterns.

---

## ◈ 07. PROJECT DOCUMENTATION STANDARD

Each experiment is organized to make its implementation easy to explore and understand.

```text
Level-3/
│
├── README.md
│
├── 09-Wave-Pattern/
│   ├── Code.ino
│   ├── README.md
│   └── Demo.mp4
│
├── 10-LED-Adjacent-Pair-Chaser/
│   ├── Code.ino
│   ├── README.md
│   └── Demo.mp4
│
├── 11-Dual-End-Runner/
│   ├── Code.ino
│   ├── README.md
│   └── Demo.mp4
│
├── 12-LED-Multi-Stage-Display/
│   ├── Code.ino
│   ├── README.md
│   └── Demo.mp4
│
├── 13-LED-Four-Way-Expansion/
│   ├── Code.ino
│   ├── README.md
│   └── Demo.mp4
│
├── 14-LED-Triple-Block-Chase/
│   ├── Code.ino
│   ├── README.md
│   └── Demo.mp4
│
└── 15-UMINA30-Cyber-Pulse/
    ├── Code.ino
    ├── README.md
    ├── Demo.mp4
    └── Circuit.jpg
```

*Circuit diagrams and additional media can be included wherever available.*

---

## ◈ 08. TESTING & OBSERVATION

Every experiment should be evaluated through physical implementation.

Recommended validation criteria:

| Parameter | Observation |
|---|---|
| Output sequence | Does the pattern follow the programmed order? |
| Direction | Does movement follow the intended direction? |
| Synchronization | Do grouped outputs activate correctly? |
| Repetition | Does the sequence repeat consistently? |
| Hardware response | Do physical LEDs match the program logic? |

Actual test results should be documented inside each experiment's README.

---

## ◈ 09. ENGINEERING LEARNING OUTCOMES

By completing this level, the learner develops practical familiarity with:

- Digital output architecture.
- Sequential and bidirectional logic.
- Multi-output programming.
- LED animation design.
- Timing-based control.
- Circuit prototyping.
- Embedded-system debugging.

These concepts provide a foundation for exploring larger programmable displays, sensor-controlled lighting and more advanced embedded projects.

---

## ◈ 10. FUTURE DEVELOPMENT

The concepts explored here can be extended into:

1. Programmable LED matrix displays.
2. Button-controlled animation systems.
3. Sensor-responsive lighting.
4. Non-blocking animation using `millis()`.
5. Larger multi-channel display architectures.
6. Interactive embedded control systems.

These are future development directions, not claims about features already implemented in this level.

---

## ◈ 11. TECHNICAL REFERENCES

Official Arduino documentation:

- [Arduino — Language Reference](https://docs.arduino.cc/language-reference/)
- [Digital I/O — pinMode()](https://docs.arduino.cc/language-reference/en/functions/digital-io/pinMode/)
- [Digital I/O — digitalWrite()](https://docs.arduino.cc/language-reference/en/functions/digital-io/digitalwrite/)
- [Blink Without Delay](https://docs.arduino.cc/built-in-examples/digital/BlinkWithoutDelay/)

---

<p align="center">

# ⚡ THINK IN LOGIC. BUILD WITH ELECTRONICS. CREATE WITH CODE.

**LEVEL 03 — ADVANCED LED CONTROL SYSTEMS**

`8-LED ADVANCED LEVEL PROJECT`

*Experiment • Observe • Understand • Improve*

</p>
