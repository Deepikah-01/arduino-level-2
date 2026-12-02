# Level 2 – Non-Blocking Arduino LDR System

## Project Overview
This project demonstrates a non-blocking Arduino-based automatic lighting system using an LDR (Light Dependent Resistor) sensor.

It uses the `millis()` function instead of `delay()` to perform multiple tasks at different time intervals.

## Components Used
- Arduino Uno
- LDR Photoresistor Sensor
- LED
- 220Ω Resistor
- Wokwi Simulator

## Circuit Connections

| Component | Arduino Pin |
|---|---|
| LDR VCC | 5V |
| LDR GND | GND |
| LDR AO | A0 |
| LED Anode | Digital Pin 9 through 220Ω resistor |
| LED Cathode | GND |

## Working Principle

1. Arduino reads the LDR sensor every 100 milliseconds.
2. The LED automatically responds to the sensor reading.
3. If the LDR value is greater than 500, the LED turns ON.
4. Otherwise, the LED turns OFF.
5. The sensor value is printed in the Serial Monitor every 1000 milliseconds.

## Non-Blocking Implementation

The project uses the Arduino `millis()` function as a software timer.

Two independent tasks run at different rates:

| Task | Time Interval |
|---|---|
| LDR Sensor Reading | 100 ms |
| Serial Monitor Output | 1000 ms |

## Why Use millis() Instead of delay()?

The `delay()` function blocks the Arduino from executing other tasks during the waiting period.

Using `millis()` allows the Arduino to:
- Execute multiple tasks independently.
- Respond to sensor changes without waiting for a delay.
- Maintain different timing intervals.
- Improve program responsiveness.

## How to Run the Project

1. Open the project in Wokwi.
2. Open `sketch.ino`.
3. Start the simulation.
4. Open the Serial Monitor.
5. Adjust the LDR light intensity.
6. Observe the LED response and sensor readings.

## Expected Output

- LED responds automatically to light intensity.
- LDR readings update every 100 ms.
- Serial Monitor displays readings every 1000 ms.
- No `delay()` function is used in the main loop.

## Tools Used
- Arduino C++
- Arduino Uno
- Wokwi Simulator
- GitHub

## Learning Outcome

Learned how to implement non-blocking programming using `millis()` and manage multiple tasks with different timing intervals in an Arduino project.


