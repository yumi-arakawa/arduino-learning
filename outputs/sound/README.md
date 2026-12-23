# 1.3 – Sound

A circuit that lights an LED while playing a short melody!

![buzzerCircuit](buzzerCircuit.png)
<!-- Or drag a video into this file on github.com. Delete whichever you don't use. -->

## Parts
- Arduino Uno
- Passive Buzzer
- 220Ω Resistor
- Jumper Wires x5

## Wiring
| Arduino pin | Connects to |
| --- | --- |
| 9 | Buzzer + |
| 13 | 220Ω resistor -> LED + |
| GND | GND rail (-) -> LED - and buzzer - |

<!-- Optional: add a wiring diagram image from Wokwi or Fritzing -->
![circuitDiagram](circuitDiagram.png)

## How it works
Each buzzer frequency represents one note, so playing different frequencies at different rates produces a melody. Also, the LED is turned on throughout.

## What I learned
- There are two types of buzzer: active and passive.
- An active buzzer applies DC voltage to produce sound and has a fixed frequency.
- A passive buzzer requires an AC signal to produce sound and can emit a wide range of frequencies.

## Problems and fixes
- **Problem:** The rhythm was incorrect and the pauses sounded off.
- **Fix:** I doubled the tempo and added the correct number of beats for the pauses.

## Challenge / what I changed
I added my own song with new notes that have different frequencies, as well as adding an LED for the circuit to incorporate what I have previously learned.

## Credits
Based on [Sparkfun Electronics' Experiment 11: Using a Piezo Buzzer
](https://learn.sparkfun.com/tutorials/sik-experiment-guide-for-arduino---v32/experiment-11-using-a-piezo-buzzer). Everything in the challenge section is my own work.
