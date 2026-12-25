# 3.2 – Water Level Sensor

This build is a water level alarm: when the sensor goes deep enough into the water, the buzzer beeps.

[▶ Watch the demo (with sound)](water-alarm-demo.mp4)

## Parts
- Arduino Uno
- Breadboard
- Water level sensor
- Active buzzer
- Jumper Wires

## Wiring
| Arduino pin | Connects to |
| --- | --- |
| A0 | Water sensor S (signal) |
| 7 | Water sensor + (powered from a pin, see How it works) |
| 12 | Buzzer + |
| GND | Water sensor −, buzzer − |

![circuit](water-alarm-circuit.png)

## How it works
The sensor has two sets of copper traces that interlock without touching. When water covers them, it conducts a tiny current between them, which switches on a transistor on the board. The more of the traces are underwater, the more current flows and the higher the output voltage, so the sensor gives an analog signal that rises with the water level. The Arduino reads it on A0 (0–1023), and when the reading goes above 550, the buzzer beeps.

The sensor is powered from a digital pin and only switched on while taking a reading. Keeping it powered all the time makes the copper traces corrode quickly in water.

## What I learned
- How the sensor uses water's conductivity to complete a circuit between the copper traces.
- How a transistor works as an amplifier: a tiny current into its base controls a much bigger current from 5V.
- Why the output is analog: more water means more current and a higher voltage.
- Why the sensor should only be powered while reading (corrosion).

## Problems and fixes
- **Problem:** Choosing the alarm threshold. At 500 the alarm went off too early, and at 600 it went off too late.
  
  **Fix:** I tested different values and settled on 550, which triggers the alarm at the water level I wanted.

## Challenge / what I changed
I turned the sensor into a water level alarm: the buzzer beeps when the water goes above a set level.

## Credits
Based on [Last Minute Engineers – How Water Level Sensor Works and Interface it with Arduino](https://lastminuteengineers.com/water-level-sensor-arduino-tutorial/). Everything in the challenge section is my own work.
