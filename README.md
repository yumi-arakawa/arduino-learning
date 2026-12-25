# Arduino Learning Log

I'm Yumi, a high school student learning electronics and embedded
programming from scratch, starting December 2026. This repo documents every
lesson and build, including what broke and how I fixed it.

![Latest build](02-rgb-pwm/RGBmodule.gif)

## Progress

| # | Build | Concepts | Status |
| --- | --- | --- | --- |
| 1.1 | [LED pattern](outputs/LEDs) | Ohm's law, breadboard | ✅ |
| 1.2 | [RGB rainbow](outputs/PWM) | PWM, duty cycle | ✅ |
| 1.3 | [Buzzer melody](outputs/sound) | tone(), frequency | ✅ |
| MB01 | [Traffic light](outputs/traffic-light) | Combining outputs | ✅ |
| 2.1 | [Button color cycler](inputs/buttons) | Pull-down resistors, edge detection | ✅ |
| 2.2 | [Themerin](inputs/analog-inputs) | Voltage dividers, ADC, serial communication | ✅ |
| 2.3 | [Clap switch](inputs/tilt-and-sound-sensors) | Digital vs. analog sensor outputs | ✅ |
| MB02 | [Reaction time game](inputs/reaction-time-game) | Combining inputs, random() | ✅ |
| 3.1 | [Temperature and humidity](sensors/temperature-and-humidity) | DHT11, LM35, libraries | ✅ |
| 3.2 | [Water level sensor](sensors/water-sensor) | Analog sensing, corrosion | ✅ |
| 3.3 | Distance sensor | Ultrasonic echo timing | 🔄 In progress |
| 3.4 | First library | Library Manager, example code | ⬜ |
| 4.1 | LCD 1602 | Parallel vs. I2C | ⬜ |
| 4.2 | Custom LCD characters | Bitmaps, bytes | ⬜ |
| MB03 | Desk weather station | Sensors + display | ⬜ |
| 5.1 | 7-segment displays | Multiplexing | ⬜ |
| 5.2 | Shift register | 74HC595, binary | ⬜ |
| 5.3 | 8x8 LED matrix | Row/column scanning | ⬜ |
| MB04 | Countdown timer | Displays + buttons | ⬜ |
| 6.1 | Servo control | Pulse width, Servo library | ⬜ |
| 6.2 | Joystick | Analog axes, map() | ⬜ |
| 6.3 | Stepper motor | ULN2003, steps per revolution | ⬜ |
| MB05 | Joystick pan arm | Motion control | ⬜ |
| 7.1 | IR remote | IR decoding | ⬜ |
| 7.2 | Keypad | Matrix scanning | ⬜ |
| 7.3 | RFID reader | SPI, 3.3V logic | ⬜ |
| 7.4 | Clock and relay | RTC, relays | ⬜ |
| MB06 | Smart lock | Combining inputs + outputs | ⬜ |

## Setup
- Board: Arduino Uno R3 (CH340 clone)
- IDE: Arduino IDE 2.3.10 on macOS
- Kit: Uno R3 starter kit (RFID, sensors, displays, motors)

## Skills so far
Digital/analog output · PWM · resistor calculation · reading schematics · multimeter · buzzers

## What's next
Weeks 2–7: inputs, sensors, displays, motors, RFID → then my first original project.
