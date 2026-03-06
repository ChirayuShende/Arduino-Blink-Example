# Arduino Blink Example

This project demonstrates a simple Arduino program that makes an LED blink every second. It is one of the most basic Arduino examples and is commonly used to verify that an Arduino board and development environment are working correctly.

The program uses a custom `blink()` function to control the LED connected to one of the Arduino's digital pins.

---

## Features

- Basic LED blinking using Arduino
- Uses a custom function to control LED behavior
- Demonstrates use of `digitalWrite()`, `delay()`, and `pinMode()`
- Beginner-friendly Arduino project
- Useful for testing Arduino board functionality

---

## How It Works

1. The LED is connected to digital pin 13 of the Arduino.
2. In the `setup()` function, the pin is configured as an output.
3. The `loop()` function continuously calls the `blink()` function.
4. The `blink()` function:
   - Turns the LED on.
   - Waits for 1 second.
   - Turns the LED off.
   - Waits for another second.
5. This process repeats indefinitely, causing the LED to blink every second.

---

## Hardware Requirements

- Arduino Uno (or compatible board)
- 1 LED
- 1 Current-limiting resistor (220Ω recommended)
- Breadboard
- Jumper wires
- USB cable for programming

---

## Pin Configuration

| Component | Arduino Pin |
|-----------|-------------|
| LED       | 13          |

---

## Circuit Overview

The LED is connected to digital pin 13 through a current-limiting resistor.  
The other leg of the LED is connected to the Arduino ground (GND).

