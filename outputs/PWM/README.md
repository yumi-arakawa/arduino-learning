# 1.2 – Pulse Width Modulation (PWM)

This circuit uses PWM in an RGB Module to make the LED cycle smoothly through the rainbow.

![RGBmodule](RGBmodule.gif)

## Parts
- Arduino Uno
- RGB Module
- 220Ω Resistor x3
- Jumper Wires x5

## Wiring
![rgbModuleDiagram](rgbModuleDiagram.jpeg)

## How it works
The values on each pin change by 1 every 15ms, leading to a smooth color change. First, all pins are set to output mode. Then, there is a loop going from red to green, green to blue, and, finally, blue to red. 

## What I learned
- What is Pulse Width Modulation.
- Duty Cycle
- Analog vs. Digital circuits/signals
- Voltage Divider
- Sequential vs. Combinational Logic

## Problems and fixes
- **Problem:** I couldn't find a diagram using an RGB Module.
  **Fix:** I based it on diagrams using an RGB LED and was able to use the module!

## Challenge / what I changed
I modified the code so that the transitions between colors are smooth and cycle through the rainbow. I also added resistors to the circuit.

## Credits
Based on Interfacing RGB LED with Arduino: https://projecthub.arduino.cc/semsemharaz/interfacing-rgb-led-with-arduino-b59902#section5. Everything in the challenge section is my own work.
