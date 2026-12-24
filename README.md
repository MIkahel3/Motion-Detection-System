# Motion Detection System

## Project Description
 This project uses an **Arduino Uno**, to which a **PIR Motion Sensor** is attached, that will detect motion by sensing changes in the infrared radiation emitted by warm objects.
 
 If the sensor detects motion, a **LED** will blink and a **Piezo** will beep.

## How It Works
 1. Reads the infrared radiation value
 2. Checks if the value has a variation or not
 3. Makes the LED blink and the Piezo beep or not

## Components
 - Arduino Uno
 - PIR Sensor
 - Piezo
 - Red LED
 - 220 Ohm Resistor

## Connections
| Component | Pin | Arduino Pin | Resistor Pin |
|:---------:|:---:|:-----------:|:------------:|
| Sensor    | GND |  GND        | --           |
| Sensor    | Power| 5V         | --           |
| Sensor    | Signal| D2        | --           |
| Piezo     | +   | D8          | --           |
| Piezo     | -   | GND         | --           |
| LED       | A+  | --          | T2           |
| Resistor  | T1  | D9          | --           |
| LED       | C-  | GND         | --           |
