# ⚡ UMINA30 // CYBERPULSE

### DIGITAL LIGHT ARCHITECTURE
**An 8-Channel Sequential LED Control Experiment**

<p align="center">
  <img src="https://img.shields.io/badge/PLATFORM-Arduino%20UNO-00979D?style=for-the-badge&logo=arduino&logoColor=white" />
  <img src="https://img.shields.io/badge/OUTPUTS-8%20Digital%20Channels-blue?style=for-the-badge" />
  <img src="https://img.shields.io/badge/PROJECT-Embedded%20Systems-purple?style=for-the-badge" />
</p>

---

## 01 // PROJECT ABSTRACT

**UMINA30 CyberPulse** is an eight-channel LED sequencing experiment developed using the Arduino UNO platform.

The system explores the controlled activation of multiple digital outputs to generate coordinated visual patterns. Eight LEDs are independently assigned to digital pins D2–D9, allowing the microcontroller to execute programmed illumination sequences.

The experiment focuses on the relationship between digital logic, output-state control, sequential execution and timing in a basic embedded system.

Rather than treating LEDs as individual indicators, this project uses them as a coordinated output array.

## 02 // SYSTEM OBJECTIVES

The primary objectives are:

- Implement multi-channel digital output control.
- Develop forward and reverse sequential illumination.
- Coordinate multiple output channels.
- Understand the relationship between program execution and physical output states.
- Establish a foundation for programmable lighting and embedded control systems.

## 03 // SYSTEM ARCHITECTURE

```text
           ┌──────────────────────┐
           │      COMPUTER        │
           │     Arduino IDE      │
           └──────────┬───────────┘
                      │ USB
                      ▼
           ┌──────────────────────┐
           │     ARDUINO UNO      │
           │                      │
           │   Control Logic      │
           │   Sequence Execution │
           └──────────┬───────────┘
                      │
             Digital Outputs
                D2 – D9
                      │
                      ▼
           ┌──────────────────────┐
           │    8-LED ARRAY       │
           │                      │
           │  LED1 LED2 ... LED8  │
           └──────────────────────┘
```

### Functional Architecture

| Subsystem | Function |
|---|---|
| Processing unit | Executes the programmed sequence |
| Digital output interface | Controls individual LED states |
| LED array | Converts electrical output states into visible light |
| Timing logic | Determines the interval between transitions |

## 04 // HARDWARE SPECIFICATION

| Component | Quantity | Purpose |
|---|---:|---|
| Arduino UNO | 1 | Main controller |
| LEDs | 8 | Visual output elements |
| Current-limiting resistors | 8 | Limit LED current |
| Breadboard | 1 | Circuit prototyping |
| Jumper wires | As required | Electrical connections |
| USB cable | 1 | Programming and power |

## 05 // DIGITAL PIN CONFIGURATION

Each LED is assigned a dedicated digital output.

| Channel | Arduino Pin |
|---|---|
| CH-01 | D2 |
| CH-02 | D3 |
| CH-03 | D4 |
| CH-04 | D5 |
| CH-05 | D6 |
| CH-06 | D7 |
| CH-07 | D8 |
| CH-08 | D9 |

Each LED must have an appropriate series current-limiting resistor.

## 06 // SEQUENCE DESIGN

The experiment implements three illumination behaviours.

### MODE A — FORWARD PULSE

The activation sequence progresses through the LED array from the first channel to the eighth channel.

`LED 1 → LED 2 → LED 3 → ... → LED 8`

**Engineering concept:** Ordered output-state transitions.

### MODE B — REVERSE PULSE

The sequence runs in the opposite direction.

`LED 8 → LED 7 → LED 6 → ... → LED 1`

**Engineering concept:** Reverse traversal of an output sequence.

### MODE C — FULL ARRAY FLASH

All eight output channels are activated together.

`LED 1 + LED 2 + ... + LED 8`

**Engineering concept:** Synchronized multi-channel output control.

## 07 // CONTROL LOGIC

The program follows the standard Arduino sketch structure.

**Initialization — `setup()`**

Configures the LED-connected digital pins as outputs.

**Execution — `loop()`**

Repeatedly executes the programmed lighting sequence.

**Output control — `digitalWrite()`**

Sets each configured output pin to a HIGH or LOW state.

### Conceptual Execution Flow

```text
        SYSTEM START
             |
             ▼
      INITIALIZE PINS
             |
             ▼
       FORWARD PULSE
             |
             ▼
       REVERSE PULSE
             |
             ▼
       FULL ARRAY FLASH
             |
             ▼
       REPEAT SEQUENCE
```

## 08 // ENGINEERING ANALYSIS

This experiment demonstrates several important embedded-systems concepts.

**1. Digital state representation**

A digital output can represent two logical states: HIGH and LOW.

**2. Sequential execution**

The order in which output instructions execute determines the visible movement of the light pattern.

**3. Multi-channel coordination**

Independent output pins allow multiple LEDs to be controlled as a coordinated array.

**4. Timing behaviour**

The interval between output transitions influences the perceived speed of an animation.

**5. Hardware-software interaction**

The program's logical instructions produce observable electrical and visual behaviour through the connected hardware.

## 09 // TESTING & VALIDATION

The following behaviours should be checked during physical testing.

| Test ID | Test condition | Expected observation |
|---|---|---|
| T01 | Forward sequence | LEDs activate in ascending order |
| T02 | Reverse sequence | LEDs activate in descending order |
| T03 | Full-array activation | All eight LEDs illuminate together |
| T04 | Repeated execution | The programmed sequence repeats |

*Record the actual test results after running the circuit. Do not mark a test as passed unless it has been observed.*

## 10 // SOFTWARE ENVIRONMENT

| Parameter | Specification |
|---|---|
| Development environment | Arduino IDE |
| Programming language | Arduino C/C++ |
| Microcontroller board | Arduino UNO |
| Main source file | `Code.ino` |
| Output channels | 8 digital pins |

## 11 // PROJECT STRUCTURE

```text
15-UMINA30-Cyber-Pulse/
│
├── Code.ino
├── README.md
├── Demo.mp4
└── Circuit.jpg
```

## 12 // FUTURE DEVELOPMENT

The current experiment establishes a foundation for more advanced lighting systems.

Potential extensions include:

- Non-blocking timing using `millis()`.
- Adjustable animation speed.
- Button-based pattern selection.
- Additional programmable animation modes.
- Expansion into a larger LED matrix.
- Integration with sensor-based control systems.

These are proposed future improvements, not features of the current implementation.

## 13 // TECHNICAL REFERENCES

The implementation is based on concepts documented in the official Arduino technical documentation.

1. [Arduino — Getting Started](https://docs.arduino.cc/learn/starting-guide/getting-started-arduino/)
2. [Arduino — Digital I/O: pinMode()](https://docs.arduino.cc/language-reference/en/functions/digital-io/pinMode/)
3. [Arduino — Digital I/O: digitalWrite()](https://docs.arduino.cc/language-reference/en/functions/digital-io/digitalwrite/)
4. [Arduino — Blink Without Delay](https://docs.arduino.cc/built-in-examples/digital/BlinkWithoutDelay/)

## 14 // PROJECT DEMONSTRATION

The physical implementation and animation sequence can be viewed here:

**[▶ View Project Demonstration](Demo.mp4)**

---

<p align="center">

### UMINA30 // CYBERPULSE

**ENGINEERING • LOGIC • LIGHT • CONTROL**

8-LED ADVANCED LEVEL PROJECT  
LEVEL 03 — EXPERIMENT 15

</p>
