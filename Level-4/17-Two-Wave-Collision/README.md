
# 🌊 TWO WAVE COLLISION

### EXPERIMENT 17 // BIDIRECTIONAL LED WAVE INTERACTION

<p align="center">
  <img src="https://img.shields.io/badge/EXPERIMENT-17-blue?style=for-the-badge" />
  <img src="https://img.shields.io/badge/PLATFORM-Arduino%20UNO-00979D?style=for-the-badge&logo=arduino&logoColor=white" />
  <img src="https://img.shields.io/badge/DOMAIN-Embedded%20Systems-purple?style=for-the-badge" />
  <img src="https://img.shields.io/badge/CONCEPT-Wave%20Interaction-black?style=for-the-badge" />
</p>

---

## 01 // PROJECT ABSTRACT

**Two Wave Collision** is an embedded systems experiment that explores the visual representation of interacting wave-like patterns through an eight-LED array.

Using Arduino UNO, the project investigates how two sequences of digital output transitions can be coordinated to create an apparent interaction between light patterns moving in opposite directions.

The experiment introduces concepts related to bidirectional sequencing, temporal coordination and discrete-state animation.

The term *wave collision* describes the visual interaction of programmed LED sequences. It does not represent a physical collision of electromagnetic waves.

## 02 // ENGINEERING OBJECTIVES

- Develop two directional LED sequences.
- Explore coordinated output transitions.
- Understand timing relationships between patterns.
- Represent interaction through discrete visual states.
- Study structured control logic in embedded programming.

## 03 // CONCEPTUAL WAVE MODEL

Two sequences can be represented as moving from opposite ends of a linear LED array.

**Wave A — Left to Right**

`01 → 02 → 03 → 04 → 05 → 06 → 07 → 08`

**Wave B — Right to Left**

`08 → 07 → 06 → 05 → 04 → 03 → 02 → 01`

Their programmed activation patterns create the visual effect of two approaching waves.

<pre>
WAVE A  → → → → →

[01] [02] [03] [04] [05] [06] [07] [08]

        ← ← ← ← ←  WAVE B
</pre>

*Conceptual representation; the exact activation and overlap behaviour depends on the source code.*

## 04 // HARDWARE SPECIFICATION

| Component | Quantity |
|---|---:|
| Arduino UNO | 1 |
| LEDs | 8 |
| Current-limiting resistors | 8 |
| Breadboard | 1 |
| Jumper wires | As required |
| USB cable | 1 |

## 05 // SYSTEM ARCHITECTURE

```text
       WAVE A SEQUENCE
              |
              ▼
       ┌──────────────┐
       │              │
       │  ARDUINO UNO │
       │              │
       │ OUTPUT LOGIC │
       │              │
       └──────┬───────┘
              │
              ▲
       WAVE B SEQUENCE
              |
              ▼
        EIGHT LED ARRAY
              |
              ▼
       VISUAL INTERACTION
```

## 06 // CONTROL LOGIC

The experiment is based on coordinating digital output states over time.

| Control element | Engineering role |
|---|---|
| Sequence A | Defines one directional pattern |
| Sequence B | Defines the opposing pattern |
| Timing logic | Controls transitions between states |
| Digital outputs | Drive the LED array |
| Repetition logic | Repeats the programmed behaviour |

## 07 // EXECUTION MODEL

```text
        SYSTEM START
             |
             ▼
       INITIALIZE LEDs
             |
             ▼
      DEFINE WAVE PATTERNS
             |
             ▼
      EXECUTE SEQUENCES
             |
             ▼
      OBSERVE INTERACTION
             |
             ▼
       REPEAT PROGRAM
```

## 08 // ENGINEERING ANALYSIS

### A. Bidirectional Sequencing

Two sequences can traverse the same LED array in opposite directions.

### B. Temporal Coordination

The relative timing of output transitions determines how the patterns appear to interact.

### C. Discrete-State Representation

Each LED represents an individual output position. Changes in LED states create the visual representation of movement.

### D. Embedded Control

The microcontroller coordinates the output instructions according to the programmed algorithm.

## 09 // TESTING & VALIDATION

| Test ID | Test parameter | Expected observation |
|---|---|---|
| T01 | First directional sequence | Pattern follows its programmed direction |
| T02 | Opposing sequence | Second pattern follows its programmed direction |
| T03 | Timing coordination | Transitions follow the defined timing |
| T04 | Interaction behaviour | The intended visual interaction appears |
| T05 | Repetition | Program repeats consistently |

Record the actual observations after testing the circuit.

## 10 // SOFTWARE ENVIRONMENT

| Parameter | Specification |
|---|---|
| Controller | Arduino UNO |
| IDE | Arduino IDE |
| Language | Arduino C/C++ |
| Source file | `Code.ino` |
| Output devices | 8 LEDs |

## 11 // PROJECT STRUCTURE

```text
17-Two-Wave-Collision/
│
├── Code.ino
├── README.md
├── Demo.mp4
└── Circuit.jpg
```

## 12 // FUTURE DEVELOPMENT

Potential extensions include:

- Adjustable wave speed.
- Variable timing between sequences.
- Multiple simultaneous animation patterns.
- Interactive pattern selection.
- Non-blocking timing using `millis()`.
- Expansion into larger programmable LED displays.

These are future possibilities, not confirmed features of the current implementation.

## 13 // TECHNICAL REFERENCES

- [Arduino Language Reference](https://docs.arduino.cc/language-reference/)
- [Arduino Digital I/O](https://docs.arduino.cc/language-reference/en/functions/digital-io/)
- [Arduino Blink Without Delay](https://docs.arduino.cc/built-in-examples/digital/BlinkWithoutDelay/)

---

<p align="center">

# 🌊 TWO DIRECTIONS. ONE INTERACTION.

**EXPERIMENT 17 // TWO WAVE COLLISION**

*Exploring coordinated light behaviour through embedded logic.*

**8-LED ADVANCED LEVEL PROJECT**

</p>
