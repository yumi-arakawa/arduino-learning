# Simple Traffic Light

This circuit uses a passive buzzer and 3 LEDs to make a simple traffic light system.

![trafficlight](trafficlight.gif)


## Why I built it
I built this mini project to put together what I had previously learned and create something of my own, without following tutorials.

## Features
- Buzzer: makes an alert sound each time the light changes.
- Lights: change to alert pedestrians whether it is safe to walk.

## Parts
| Part | Qty | Notes |
| --- | --- | --- |
| Arduino Uno | 1 | |
| Passive Buzzer | 1 | |
| Jumper Wires | 9 | |
| LEDs | 3 | 1 red, 1 yellow, and 1 green |
| Resistors | 3 | 220Ω |

## Wiring
| Arduino pin | Connects to |
| --- | --- |
| 9 | Resistor -> Green LED |
| 10 | Resistor -> Yellow LED |
| 11 | Resistor -> Red LED |
| 12 | Buzzer + |
| GND | GND rail (−) -> LEDs − and buzzer − |

## Wiring diagram
![circuitDiagram](circuitDiagram.png)

## How it works
The buzzer produces a different sound when the light changes. Sequence: green (3 s) → yellow (2 s) → red (3 s), then repeat. Each change plays a 200 ms tone: red = 262 Hz, yellow = 392 Hz, green = 523 Hz. Green = pedestrians can cross, yellow = caution, red = wait.

## Problems and fixes
- **Problem:** I thought the LEDs turned on and off too quickly.
- **Fix:** I increased the delay to 2s for yellow and 3s for red and green so that people actually have enough time to look at the lights.

## Testing
I timed each phase with a stopwatch (green 3 s, yellow 2 s, red 3 s), checked that the LEDs lit in the right order, and confirmed each tone played once per change.

## What I'd do next
- I would add a sensor that alerts the user whether something is too close, and the lights would change based on that.

## Credits
Designed and coded by myself, no tutorials.
