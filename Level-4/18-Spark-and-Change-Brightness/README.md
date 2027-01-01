
# ✨ EXPERIMENT 18 — SPARK & CHANGE BRIGHTNESS

### Dynamic LED Illumination | Arduino UNO | Embedded Systems

> Exploring how digital control and timed output patterns can create changing light effects using an Arduino-based system.

---

## 01 — Project Overview

Spark & Change Brightness is an LED control experiment that explores dynamic illumination patterns through programmed output changes.

The experiment focuses on the relationship between timing, output states and perceived brightness, demonstrating how software instructions can produce different visual effects in an electronic system.

## 02 — Engineering Objectives

- Understand programmed LED output transitions.
- Explore timing-based light effects.
- Study the difference between digital switching and brightness control.
- Develop structured Arduino programming practices.
- Observe how output behaviour changes with program parameters.

## 03 — System Architecture

```text
        Arduino UNO
             |
      Program Execution
             |
      Output Control
             |
       LED Response
             |
    Dynamic Light Effect
```

## 04 — Core Technical Concepts

| Concept | Engineering relevance |
|---|---|
| Digital Output | Controls HIGH and LOW states |
| Timing Control | Determines duration of each effect |
| PWM | Enables brightness variation on supported pins |
| `analogWrite()` | Generates PWM output on supported Arduino UNO pins |
| `delay()` | Controls time between programmed actions |

**Technical note:** Arduino UNO PWM is available on pins 3, 5, 6, 9, 10 and 11. Actual brightness-control behaviour depends on the pin and code used in this experiment.

## 05 — Hardware Platform

- Arduino UNO
- LEDs
- Current-limiting resistors
- Breadboard
- Jumper wires
- USB connection

## 06 — Experimental Workflow

1. Connect the LED circuit according to the actual wiring diagram.
2. Upload the Arduino program.
3. Observe the programmed light sequence.
4. Examine the timing and output transitions.
5. Compare the observed behaviour with the expected result.

## 07 — Learning Outcomes

This experiment builds an understanding of:

- Embedded output control
- Timing-based programming
- LED response characteristics
- PWM-based brightness control
- Hardware and software integration

## 08 — Future Engineering Scope

The concepts explored here can be extended towards:

- Multi-channel LED control
- Interactive lighting systems
- Sensor-responsive illumination
- Programmable visual indicators
- Embedded lighting interfaces

---

**Project:** 8-LED Advanced Level Project  
**Platform:** Arduino UNO  
**Experiment:** 18  
**Category:** Embedded Systems & LED Control

*Part of a progressive Arduino learning and experimentation series.*
