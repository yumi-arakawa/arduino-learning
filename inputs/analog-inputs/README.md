# 2.2 – Analog Inputs

This circuit is a light theremin: moving my hand over a photoresistor plays the notes of the C major scale on a buzzer, and a potentiometer picks the octave.

[Theremin Demo](https://github.com/yumi-arakawa/arduino-learning/blob/144173270a1f78edcf498f45dcd0c341055e89bd/inputs/analog-inputs/theremin-demo.mp4)
![serial-monitor-short](serial-monitor-short.mp4)

## Parts
- Arduino Uno
- Photoresistor (GL5528)
- 10 kΩ resistor
- 10 kΩ potentiometer
- Passive buzzer
- Jumper wires

## Wiring
| Arduino pin | Connects to |
| --- | --- |
| A0 | Junction of the photoresistor and the 10 kΩ resistor (voltage divider) |
| A1 | Potentiometer middle pin |
| 9 | Buzzer + |
| 5V | + rail → photoresistor/resistor divider, potentiometer outer pin |
| GND | − rail → divider, potentiometer other outer pin, buzzer − |

![circuit](circuit.png)

## How it works
The photoresistor and the 10 kΩ resistor form a voltage divider, so the voltage on A0 changes with the light. The Arduino's 10-bit ADC turns that 0–5 V into a number from 0 to 1023 (about 4.9 mV per step).

1. **Auto-calibration:** the code keeps track of the darkest and brightest readings it has seen, so it adapts to any room.
2. **Note:** that calibrated range is split into 8 bands, one for each note of the C major scale (C D E F G A B C).
3. **Octave:** the potentiometer on A1 picks one of 4 octaves.
4. **Frequency:** each note is calculated instead of stored in a table:

```
frequency = 130.81 × 2^(n / 12) × 2^octave
```

130.81 Hz is C3, and `n` is the note's distance in semitones from C, stored in an array: `{0, 2, 4, 5, 7, 9, 11, 12}`. Notes multiply rather than add: every semitone multiplies the frequency by 2^(1/12) ≈ 1.0595, and every octave doubles it.

5. `tone()` plays the note continuously, and the level, octave and frequency are printed to the Serial Monitor:

<!-- Drag serial-monitor-short.mp4 here -->

## What I learned
- How a voltage divider turns a changing resistance into a changing voltage.
- How the ADC converts 0–5 V into 0–1023, and that it measures relative to the supply voltage.
- How musical notes relate mathematically (equal temperament: 12 equal ratio steps per octave).
- Integer vs. decimal math in C++, and using arrays as lookup tables.

**Multimeter check:** an ADC reading of 338 should be 338 × 5 / 1023 ≈ 1.65 V, but I measured 1.68 V. Measuring the supply showed my USB 5V is actually **5.11 V**, and 338 × 5.11 / 1023 ≈ 1.69 V matches.

## Problems and fixes
- **Problem:** The LED in the base lesson didn't light.
  
  **Fix:** I had plugged the resistor into the wrong breadboard rail.
- **Problem:** `Serial.println(level + " " + oct)` printed nothing useful.
  
  **Fix:** In C++, adding a number to text does pointer math. I converted the first value with `String()`.
- **Problem:** The frequency formula gave wrong values.
  
  **Fix:** `^` is XOR in C++, not a power, so I switched to `pow()`. Also, `semitones[i] / 12` is integer division (7 / 12 = 0), so I divided by `12.0` instead.
- **Problem:** It always played C.
  
  **Fix:** I was mapping the light level twice, the second time from the wrong range. I changed it to a single map from the calibrated range to the note number.
- **Problem:** The highest octave was almost impossible to reach.
  
  **Fix:** `map(…, 0, 3)` only returns 3 at exactly 1023. I mapped to one more than needed and constrained it to the real maximum.
- **Problem:** Tiny hand movements jumped between notes.
  
  **Fix:** Sweeping my hand over the full range at startup to calibrate it, and practice. Next step: hysteresis and smoothing.

## Challenge / what I changed
The base lesson blinked an LED at a speed set by a potentiometer. I designed the theremin myself: auto-calibration, the note math, octave control and the Serial output.

## Credits
Base circuit from (Experiment 6: Reading a Photoresistor)[https://learn.sparkfun.com/tutorials/sik-experiment-guide-for-arduino---v32/experiment-6-reading-a-photoresistor] and (Experiment 2: Reading a Potentiometer)[https://learn.sparkfun.com/tutorials/sik-experiment-guide-for-arduino---v32/experiment-2-reading-a-potentiometer]. The theremin design and code are my own work.
