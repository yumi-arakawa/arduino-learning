# Reaction Time Game

A two-player reflex game: when the yellow LED lights up, the first player to press their button wins, and their LED lights up (green for A, red for B).

![Demo](reaction-time.gif)

## Why I built it
I wanted my first project that combines several inputs and outputs and has real game logic, not just "button on, LED on." The hard part is timing: the Arduino has to wait a random amount of time so nobody can predict the light, then react to whichever button is pressed first, even if the presses are milliseconds apart.

## Features
- Random 1–5 second wait before the light, so players can't predict it
- Yellow "GO" LED signals when to press
- Two buttons, one per player; the first press wins
- Winner's LED lights up (green = Player A, red = Player B)
- Winner is printed to the Serial Monitor
- New round starts automatically after 3 seconds

## Parts
| Part | Qty | Notes |
| --- | --- | --- |
| Arduino Uno | 1 | |
| Breadboard | 1 | |
| LED | 3 | One yellow, one green, one red |
| 220Ω Resistor | 3 | One per LED |
| 10kΩ Resistor | 2 | Pull-down for each button |
| Pushbutton | 2 | |
| Jumper Wires | 14 | |

## Wiring diagram
![Wiring](reaction-time-circuit.png)

| Arduino pin | Connects to |
| --- | --- |
| 8 | Button A + 10kΩ pull-down → GND |
| 9 | Button B + 10kΩ pull-down → GND |
| 12 | 220Ω → yellow LED ("GO") |
| 11 | 220Ω → green LED (Player A wins) |
| 10 | 220Ω → red LED (Player B wins) |
| 5V | + rail → other leg of both buttons |
| GND | − rail → pull-down resistors, all LED − legs |

## How it works
Each round has three stages:

1. **Wait:** all LEDs turn off and the Arduino picks a random delay of 1–5 seconds with `random()`. The random generator is seeded with `analogRead(A5)`, an unconnected pin that picks up electrical noise, so the sequence is different each time the board starts.
2. **GO:** the yellow LED turns on, and a `while` loop keeps checking both buttons until one of them is pressed. Whichever button the loop sees first is the winner.
3. **Result:** the winner's LED lights up, the winner is printed to the Serial Monitor, and after 3 seconds a new round starts.

The buttons use 10kΩ pull-down resistors, so each input reads LOW until its button connects it to 5V.

## Build log
### v1 – Dec 2026
The code checked both buttons only once, at the exact moment the yellow LED turned on. Nobody can react that fast, so no press was ever detected, and B "won" every round.

### v2 – Dec 2026
I added a `while` loop that waits for the first press, and simplified the logic: instead of timing both players, the game only needs to know who pressed first. B still won every time, which turned out to be a hardware problem.

### v3 – Dec 2026
I fixed the button wiring so both inputs read LOW when not pressed, and added the green and red winner LEDs. Each player now wins when they press first.

## Problems and fixes
- **Problem:** The code didn't compile; the lines with my `rand` variable showed errors.
  
  **Fix:** `rand` is already the name of a built-in C++ function. I renamed my variable to `randomDelay`.
- **Problem:** B always won.
  
  **Fix:** The buttons were only checked once, so `timeA` and `timeB` both stayed at 0, and the comparison always fell to the `else` (B). I added a `while` loop that keeps checking until someone presses.
- **Problem:** B still always won, even with nobody touching the buttons.
  
  **Fix:** I printed both button readings with nobody pressing and got `1 1`: both pins were reading HIGH. The inputs were connected to 5V when they shouldn't be. After fixing the wiring, the test showed `0 0`, and each value changed to `1` only when its button was pressed.
- **Problem:** Time variables stored as `int` would break after a while.
  
  **Fix:** `millis()` passes 32,767 (the largest `int`) after about 33 seconds, so I changed the time variables to `long`.

## Testing
- Printed both button states with nobody pressing (`0 0`), then pressed each button to check that its value changed to `1`.
- Played several rounds to check that each player wins when they press first, and that the delay before the yellow LED changes every round.

## What I'd do next
- **Anti-cheat:** pressing before the yellow LED lights up counts as a loss.
- Show the winner's reaction time in milliseconds.
- Best-of-5 mode with the score on the 4-digit display (after Week 5).
- Replace `delay()` with `millis()` so the game can do other things while it waits.

## Credits
Designed and coded myself, no tutorials.
