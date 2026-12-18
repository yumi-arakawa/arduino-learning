# 1.2 – Pulse Width Modulation (PWM)

This circuit uses PWM in an RGB Module to make the LED cycle smoothly through the rainbow.

![RGBmodule](RGBmodule.gif)

## Parts
- Arduino Uno
- RGB Module
- 220Ω Resistor x3
- Jumper Wires x5

## Wiring
| Arduino pin | Connects to |
| --- | --- |
| 9 | 220Ω → R |
| 10 | 220Ω → G |
| 11 | 220Ω → B |
| GND | COM |

![rgbModuleDiagram](rgbModuleDiagram.jpeg)

## How it works
Each color's brightness goes from 0 to 255. It changes by 1 step every 15 ms, so each transition takes about 3.8 s, and a full rainbow cycle takes about 11.5 s.

## What I learned
- PWM fakes an in-between voltage by switching a pin on and off very fast
  (~490 times per second on pins 9, 10, 11).
- Duty cycle is the % of time the pin is on: analogWrite(pin, 128) ≈ 50%.
- Each color needs its own current-limiting resistor (220Ω).

## Problems and fixes
- **Problem:** I couldn't find a diagram using an RGB Module.
  **Fix:** I based it on diagrams using an RGB LED and was able to use the module!

## Challenge / what I changed
I modified the code so that the transitions between colors are smooth and cycle through the rainbow. I also added resistors to the circuit. The module had no built-in resistors, so without them the LED could draw too much current.

## Credits
Based on [Interfacing RGB LED with Arduino](https://projecthub.arduino.cc/semsemharaz/interfacing-rgb-led-with-arduino-b59902#section5). Everything in the challenge section is my own work.
