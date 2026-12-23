# 2.3 – Tilt and Sound Sensors

This build switches an LED on and off by clapping.

[▶ Watch the demo (with sound)](clap-switch-demo.mp4)

## Parts
- Arduino Uno
- Breadboard
- KY-037 sound sensor module
- LED
- 220Ω Resistor
- Jumper Wires x8

## Wiring
| Arduino pin | Connects to |
| --- | --- |
| 7 | Sound module DO (digital out) |
| A0 | Sound module AO (analog out, only used for the Serial Monitor) |
| 12 | 220Ω resistor → LED + (long leg) |
| 5V | + rail → sound module + |
| GND | − rail → sound module G, LED − (short leg) |

![circuit](clap-switch-tinkercad.png)


## How it works
The KY-037 has a microphone and a comparator chip. The comparator checks whether the sound is louder than a threshold set with the blue trimmer, and reports the answer on DO as HIGH or LOW. The code counts each time DO changes from LOW to HIGH (edge detection, like in 2.1), and `count % 2` decides whether the LED is on or off, so every clap toggles it. After each clap, the code waits 250 ms so the echo of the same clap isn't counted again.

## What I learned
- How a microphone turns sound into a small changing voltage. On AO it swings around a resting value (about 329–330 on my module in silence).
- How a comparator works: it compares two voltages and outputs only one bit, like a 1-bit ADC. The trimmer sets the threshold.
- The trimmer needs many turns, and the working zone is very narrow.
- On my module, the DO LED lights up when DO is LOW, so the module's LED and my LED behave as opposites.
- `delay()` freezes the whole program. It works as a simple lockout here, but `millis()` would let the Arduino keep doing other things at the same time.

## Problems and fixes
- **Problem:** The module's DO LED was always on, and my LED never turned on.
  
  **Fix:** The threshold was too low, so even silence counted as loud. I turned the trimmer until the LED went off, but I went too far and nothing triggered it. Then I turned it back slowly until it was just at the edge.
- **Problem:** The Arduino's built-in LED reacted, but my own LED didn't.
  
  **Fix:** It was a breadboard wiring problem. I rechecked the LED's rows and its connection to GND, and moved the LED to pin 12.
- **Problem:** I had to clap several times for the LED to change.
  
  **Fix:** One clap isn't one clean pulse. The sound wave and its echo cross the threshold several times, so one clap was counted 2–3 times. I added a 250 ms wait after each counted clap.
- **Problem:** I thought `count` was going down.
  
  **Fix:** I was actually reading the A0 value, which my code printed on every loop without a label. I labeled the prints and only printed `count` when it changed.
- **Problem:** Quiet or very fast claps are sometimes missed.
  
  **Fix:** Not solved yet. The threshold ignores quiet claps, and the 250 ms wait ignores claps that come too quickly. Next steps: use `millis()` instead of `delay()`, and measure loudness from AO (peak-to-peak) instead of relying only on DO.

## Challenge / what I changed
The tutorial only copied DO to the LED, so the LED was on only while the sound was loud, for a few milliseconds. I turned it into a clap switch: each clap toggles the LED and it stays in that state, using edge detection and a lockout to count each clap once.

## Credits
Based on [Arduino KY-037 Sound Sensor (Big Sound) — Pinout, Wiring & Code](https://arduinomodules.info/ky-037-high-sensitivity-sound-detection-module/). Everything in the challenge section is my own work.
