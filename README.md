# Motion Detection System

[Tinkercad Simulation](https://www.tinkercad.com/things/2anpdydPlm2-motion-detection-system/editel?returnTo=https%3A%2F%2Fwww.tinkercad.com%2Fdashboard%2Fdesigns%2Fall)

![Project](images/Captură%20de%20ecran%202026-12-24%20122344.png)

> This project was designed and tested exclusively using Tinkercad Circuits.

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
