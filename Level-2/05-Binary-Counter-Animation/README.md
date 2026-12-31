
# 🔢 8-BIT BINARY COUNTER ANIMATION

### ⚡ Turning Numbers into Light — 0 to 255

An interactive Arduino-based LED project that demonstrates the fundamentals of **binary number representation** using 8 LEDs.

This project transforms numerical counting into a visual sequence, where each LED represents one binary digit (bit). Watch the LEDs combine to display numbers in binary!

---

## 🚀 Project Overview

The 8-bit Binary Counter uses eight individual LEDs to represent binary values from **0 to 255**.

Each LED represents a single bit:

- LED ON = 1
- LED OFF = 0

As the counter increments, the LEDs change their states to represent the next binary number.

## ✨ Features

- 8-bit binary counting system
- Counts from 0 to 255
- Real-time LED state transitions
- Automatic binary incrementing
- Demonstrates digital logic fundamentals
- Arduino-based hardware implementation

## 🧰 Components Required

| Component | Quantity |
|---|---:|
| Arduino UNO | 1 |
| LEDs | 8 |
| 220Ω Resistors | 8 |
| Breadboard | 1 |
| Jumper Wires | As required |
| USB Cable | 1 |

## ⚙️ Working Principle

An 8-bit binary number consists of eight positions, with each position representing a power of 2.

| Bit | Decimal Value |
|---|---:|
| Bit 0 | 1 |
| Bit 1 | 2 |
| Bit 2 | 4 |
| Bit 3 | 8 |
| Bit 4 | 16 |
| Bit 5 | 32 |
| Bit 6 | 64 |
| Bit 7 | 128 |

The Arduino generates binary combinations by changing the HIGH and LOW states of the eight output pins.

**Example:**

| Decimal | Binary |
|---:|---|
| 0 | 00000000 |
| 1 | 00000001 |
| 2 | 00000010 |
| 5 | 00000101 |
| 10 | 00001010 |
| 15 | 00001111 |
| 255 | 11111111 |

## 🔌 Circuit Connections

Eight LEDs are connected to the Arduino UNO through individual current-limiting resistors.

Each LED represents one binary bit.

Follow the pin connections used in the project's existing circuit.

## 💻 Code

Main Arduino program:

`Code.ino`

The program uses binary counting logic and digital output control to generate the LED sequence.

## 🎯 Learning Outcomes

Through this project, the following concepts are explored:

- Binary number system
- 8-bit digital representation
- Decimal-to-binary conversion
- Digital HIGH and LOW signals
- Arduino digital output control
- Bit positions and powers of two
- Programming loops and counting logic

## 🧪 Project Testing

- [x] All 8 LEDs connected.
- [x] Binary counting sequence implemented.
- [x] LED output transitions tested.
- [x] Arduino program uploaded successfully.

## 🌌 Project Series

**8-LED Advanced Level Project**

Part of a progressive Arduino learning series exploring LED patterns, animations, digital logic and embedded programming.

---

### 💡 From a simple LED to understanding how computers represent numbers.

**Built with Arduino UNO | Experimenting • Learning • Engineering**

⭐ Explore the repository and follow the journey of 8 LEDs into digital logic.
