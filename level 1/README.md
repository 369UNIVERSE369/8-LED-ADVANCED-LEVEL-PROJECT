
# Level 1 – Forward LED Chaser

## Project Overview
This is the first level of the 8 LED Advanced Level Project using Arduino UNO.

In this project, 8 LEDs turn ON one by one in a forward sequence, creating a running LED chaser effect.

## Components Required
- Arduino UNO
- 8 LEDs
- 8 × 220Ω resistors
- Breadboard
- Jumper wires
- USB cable

## Circuit Connections
- LED 1 → Digital Pin 2
- LED 2 → Digital Pin 3
- LED 3 → Digital Pin 4
- LED 4 → Digital Pin 5
- LED 5 → Digital Pin 6
- LED 6 → Digital Pin 7
- LED 7 → Digital Pin 8
- LED 8 → Digital Pin 9

Each LED is connected through a 220Ω resistor.

## Working Principle
1. All 8 LEDs are connected to Arduino digital pins.
2. Arduino sends HIGH signals one by one.
3. Each LED turns ON in sequence.
4. The sequence creates a forward-running light effect.

## Programming Concepts
- pinMode()
- digitalWrite()
- delay()
- for loop
- Arrays

## Testing Results
- Arduino code uploaded successfully.
- LEDs turn ON one by one.
- Forward LED chaser effect works successfully.

## Project Status
**Completed – Level 1**

## Arduino Code
`ForwardLEDChaser1.ino`
