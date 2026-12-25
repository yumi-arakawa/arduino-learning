# 3.1 – Temperature and Humidity

This build reads a DHT11 humidity sensor and shows the humidity level with an RGB light: blue when it's dry, green when it's medium, and red when it's humid.

![Humidity light](humidity-light-demo.gif)

## Parts
- Arduino Uno
- Breadboard
- DHT11 temperature and humidity sensor
- LM35 temperature sensor (tested, see Problems and fixes)
- RGB Module
- Jumper Wires

## Wiring
| Arduino pin | Connects to |
| --- | --- |
| 7 | DHT11 data (out) |
| 10 | RGB module R |
| 11 | RGB module G |
| 12 | RGB module B |
| 5V | DHT11 + |
| GND | − rail → DHT11 −, RGB module COM |

![circuit](humidity-light-tinkercad.png)

## How it works
The Arduino asks the DHT11 for a new reading using the DHT library. The DHT11's chip measures the humidity and temperature itself and sends the finished numbers over a single data wire. The code compares the humidity to two limits and sets the RGB color:

| Humidity | Color |
| --- | --- |
| below 61% | Blue |
| 61–70% | Green |
| above 70% | Red |

To test it, I held my hand over the sensor, which traps moisture from my skin and makes the humidity rise. When I take my hand away, the humidity drops and the color goes back.

## What I learned
- **How the DHT11 senses humidity:** it has a layer of water-absorbing material between two metal plates. When it absorbs moisture, its electrical properties change, and the sensor's chip measures that change and turns it into a humidity percentage. (Some sources describe this as a change in capacitance and others as a change in resistance; the idea is the same.)
- **Relative humidity** is how much water vapor is in the air compared to the most it could hold at that temperature, which is why the sensor also measures temperature.
- **How the LM35 works:** its output voltage rises 10 mV for every °C, so 0.25 V means 25 °C. It measures its own temperature, so it reads the air around it, or whatever it touches.
- **How to install and use a library** (lesson 3.4): I installed the DHT library from the Library Manager and used its example code to start.
- The DHT11 is slow and only shows whole degrees, so small temperature changes don't show up. That's why I used humidity for the challenge: it reacts within seconds.

## Problems and fixes
- **Problem:** The LM35 kept jumping between about 33 °C and 0 °C, even when I didn't touch it.
  
  **Fix:** Not solved, but I found the cause by testing one thing at a time:
  1. The code was fine: the math used decimals (`float`), so it wasn't an overflow.
  2. The wiring was correct, the sensor wasn't hot (so not reversed), and the power leg read 5.12 V.
  3. I removed the DHT11, moved the LM35 to a fresh part of the breadboard, and printed only the raw `analogRead` value. It still followed the same pattern.
  4. The Serial Plotter showed a slow wave about every 2.5 seconds: the output rose, then dropped and stayed at 0. The 0 parts are where the output went below 0 V, which the Arduino can't read.

  ![LM35 output cycling](lm35-cycling.png)

  5. When I held the LM35, it stopped dropping to 0, but it still read too high (about 42–48 °C) and kept jumping.

  ![LM35 output while held](lm35-held.png)

  This points to the LM35's output oscillating instead of staying steady. The datasheet shows extra parts that stop this, so my next step is to test a 0.1 µF ceramic capacitor and a spare LM35. For now, I used the DHT11 for the challenge.
- **Problem:** The DHT11 always read 31 °C, even with a cup of cold water next to it.
  
  **Fix:** It was working: the cup barely changes the air temperature, and the DHT11 is slow and only shows whole degrees. Breathing on it made the humidity jump, which proved it was updating.
- **Problem:** The red light didn't turn on at first during testing.
  
  **Fix:** A jumper wire was bad. I replaced it.

## Challenge / what I changed
I used humidity instead of temperature for the comfort light, since it's much easier to change on purpose (by covering the sensor with my hand), and the DHT11 reacts to it within seconds.

## Credits
Based on [Interface DHT11 Module With Arduino](https://lastminuteengineers.com/dht11-module-arduino-tutorial/). Everything in the challenge section is my own work. LM35 information from the [Texas Instruments LM35 datasheet](https://www.ti.com/lit/gpn/lm35).
