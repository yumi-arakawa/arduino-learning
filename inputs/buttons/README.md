# 2.1 – Buttons

This circuit has one button that, when clicked, cycles through 4 different LED colors.

![clickcolorchange](clickcolorchange.gif)

## Parts
- Arduino Uno
- Button
- RGB Module
- 10kΩ Resistor
- Jumper Wires x8

## Wiring
| Arduino pin | Connects to |
| --- | --- |
| 9 | RGB module R |
| 10 | RGB module G |
| 11 | RGB module B |
| 12 | Button (one leg) + 10kΩ resistor → GND (pull-down) |
| 5V | Button (other leg) |
| GND | RGB module COM, 10kΩ resistor |

![circuit](circuit.png)

## How it works
Each press adds 1 to the count, and mode = count % 4 picks the color: 0 red → 1 yellow → 2 green → 3 blue, then back to red. To count each press only once, the code remembers whether the button was pressed in the previous loop and counts only when it changes from not pressed to pressed. This is called edge detection.

## What I learned
- What pull-up resistors are and how they apply to buttons.
- How a pull-down resistor (10kΩ to GND) keeps the input LOW when the button isn't pressed, so it doesn't float and read random values.
- How switches work in a circuit.

## Problems and fixes
- **Problem:** All LEDs turned on at the same time when the button was pressed, and turned off when it wasn't. Only a few colors worked because the count was increased multiple times for a single press.
  
  **Fix:** I added a new variable to the code that checked if the button was previously pressed; that way, it would change colors only if it wasn't previously pressed.
- **Problem:** One press was counted multiple times
  
  **Fix:** I moved count++ inside the button check.
- **Problem:** The previous state check variable reset every loop.
  
  **Fix:** It was moved outside the loop and assigned a value of false at the very beginning.

## Challenge / what I changed
I added an RGB Module that changed colors depending on the button clicks and cycled through 4 different colors. 

## Credits
Based on [Arduino – Turn LED ON and OFF With Button](https://roboticsbackend.com/arduino-turn-led-on-and-off-with-button/). Everything in the challenge section is my own work.
