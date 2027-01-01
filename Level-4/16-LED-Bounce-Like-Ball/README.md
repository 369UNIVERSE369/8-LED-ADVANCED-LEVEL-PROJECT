# 🏓 LED BOUNCE LIKE BALL

### EXPERIMENT 16 // MOTION-INSPIRED LED ANIMATION

<p align="center">
  <img src="https://img.shields.io/badge/PROJECT-16-blue?style=for-the-badge" />
  <img src="https://img.shields.io/badge/PLATFORM-Arduino%20UNO-00979D?style=for-the-badge&logo=arduino&logoColor=white" />
  <img src="https://img.shields.io/badge/DOMAIN-Embedded%20Systems-purple?style=for-the-badge" />
</p>

---

## 01 // PROJECT ABSTRACT

LED Bounce Like Ball is a motion-inspired embedded programming experiment developed using an Arduino UNO and an eight-LED array.

The project explores how a sequence of digital output transitions can represent the movement of a bouncing object through a linear arrangement of LEDs.

Instead of relying on physical movement, the visual effect is generated entirely through programmed output states and timing.

The experiment introduces a fundamental concept in animation design: **representing motion through discrete, time-dependent states.**

## 02 // DESIGN OBJECTIVE

The primary objectives are:

- Simulate bouncing motion through LED sequencing.
- Understand sequential output transitions.
- Explore direction reversal in animation logic.
- Study timing-dependent visual behaviour.
- Improve structured embedded programming skills.

## 03 // MOTION MODEL

The eight LEDs represent positions along a linear path.

```text
LED ARRAY

[01] [02] [03] [04] [05] [06] [07] [08]

  ● → ● → ● → ● → ● → ● → ● → ●
```

A bouncing-style animation can be represented by forward movement followed by reverse movement.

The actual sequence and timing depend on the implementation in `Code.ino`.

## 04 // HARDWARE REQUIREMENTS

| Component | Quantity |
|---|---:|
| Arduino UNO | 1 |
| LEDs | 8 |
| Current-limiting resistors | 8 |
| Breadboard | 1 |
| Jumper wires | As required |
| USB cable | 1 |

## 05 // CONTROL ARCHITECTURE

The Arduino UNO acts as the central processing unit.

Its program controls the LED output states according to the animation sequence.

| Subsystem | Responsibility |
|---|---|
| Microcontroller | Executes the animation logic |
| Digital outputs | Control LED activation |
| LED array | Displays the movement pattern |
| Timing logic | Controls transitions between states |

## 06 // PROGRAMMING CONCEPTS

- Digital output configuration.
- Sequential execution.
- Loop-based control.
- Direction reversal.
- Timing and state transitions.

## 07 // EXECUTION FLOW

```text
       SYSTEM START
            |
            ▼
      INITIALIZE LEDs
            |
            ▼
      FORWARD MOVEMENT
            |
            ▼
      REVERSE MOVEMENT
            |
            ▼
       REPEAT PATTERN
```

*Conceptual flow; follow the actual source code for the implemented sequence.*

## 08 // SOFTWARE ENVIRONMENT

| Parameter | Specification |
|---|---|
| Development platform | Arduino IDE |
| Controller | Arduino UNO |
| Language | Arduino C/C++ |
| Source file | `Code.ino` |

## 09 // TESTING & VALIDATION

| Test | Expected observation |
|---|---|
| LED output | LEDs respond to programmed commands |
| Forward movement | Pattern progresses in the intended direction |
| Reverse movement | Pattern changes direction as programmed |
| Timing | Transitions follow the programmed delay |
| Repetition | Animation repeats according to program logic |

Document actual observations after hardware testing.

## 10 // PROJECT FILES

```text
16-LED-Bounce-Like-Ball/
│
├── Code.ino
├── README.md
├── Demo.mp4
└── Circuit.jpg
```

## 11 // FUTURE SCOPE

Potential improvements:

- Adjustable animation speed.
- Variable bouncing patterns.
- Non-blocking timing using `millis()`.
- Interactive speed control.
- Sensor-based motion-responsive effects.

These are proposed extensions, not confirmed features of the current implementation.

## 12 // TECHNICAL REFERENCES

- [Arduino Language Reference](https://docs.arduino.cc/language-reference/)
- [Arduino Digital I/O](https://docs.arduino.cc/language-reference/en/functions/digital-io/)
- [Arduino Blink Without Delay](https://docs.arduino.cc/built-in-examples/digital/BlinkWithoutDelay/)

---

<p align="center">

**EXPERIMENT 16 // LED BOUNCE LIKE BALL**

*Simulating Motion Through Embedded Logic.*

**8-LED ADVANCED LEVEL PROJECT**

</p>
