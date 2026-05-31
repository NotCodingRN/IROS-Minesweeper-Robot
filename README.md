# IROS Minesweeper Robot

Competition robot project for the IROS Minesweeper Robot competition.

- **International Competition:** IROS 2019, Macau, China
- **Award:** Best Mechanical Design Award
- **Result:** 2nd place nationally in Egypt
- **Role:** Mechanical chassis design, fabrication planning, and embedded control implementation

## Overview

This repository contains the recovered Arduino control code and SolidWorks mechanical design files for a minesweeper robot built for the IROS 2019 international finals in Macau, China.

The robot was designed for field operation, remote control, and mine extraction. The mechanical chassis was modeled in SolidWorks and fabricated from aluminium and stainless-steel alloy to improve durability under field load.

## System Architecture

The original robot used a dual-Arduino architecture:

- **Remote/controller Arduino:** reads push-button direction commands and joystick speed input.
- **Onboard Arduino:** receives command values and drives the motor-control outputs.
- **Wireless control target:** NRF24L01 RF module in the original remote-control architecture.
- **Actuation:** differential-drive motor control and an electromagnet-based mine extraction mechanism.

The recovered firmware in this repository focuses on the controller command sketch and onboard motor-control sketch.

## Repository Layout

```text
firmware/
  controller_remote/
    controller_remote.ino
  onboard_motor_controller/
    onboard_motor_controller.ino
cad/
  solidworks/
    CHASIS AND MOTORS.SLDASM
    ELEC BOX.SLDPRT
    SENSOR.SLDPRT
    pipes.SLDPRT
    Part*.SLDPRT
```

## Firmware

### Controller Remote

`firmware/controller_remote/controller_remote.ino`

Reads directional buttons and a joystick axis, then emits numeric command values over serial:

- `100`, `200`, `300`, `400`: normal-speed forward/back/left/right
- `10`, `20`, `30`, `40`: low-speed forward/back/left/right
- `1`, `2`, `3`, `4`: high-speed forward/back/left/right
- `0`: neutral/stop

### Onboard Motor Controller

`firmware/onboard_motor_controller/onboard_motor_controller.ino`

Reads numeric commands over serial and maps them to motor driver outputs for forward, backward, left, right, and stop behavior across low, medium, and high speed settings.

## Hardware Design

The `cad/solidworks/` folder contains the SolidWorks assembly and part files for the robot structure, electronics box, sensor mount, pipes, and chassis/motor assembly.

## Arduino Pin Summary

### Controller Remote

| Signal | Pin |
| --- | --- |
| Button Up | D2 |
| Button Right | D3 |
| Button Down | D4 |
| Button Left | D5 |
| Joystick Y Axis | A1 |

### Onboard Motor Controller

| Signal | Pin |
| --- | --- |
| Right IN1 | D3 |
| Right IN2 | D4 |
| Right EN | D5 |
| Left R EN | D8 |
| Left L EN | D9 |
| Left R PWM | D10 |
| Left L PWM | D11 |

## Notes

- The SolidWorks files are committed as source design assets.
- The original compressed archives are not committed; the extracted code and CAD files are the public project contents.
- The recovered code communicates through `Serial` at `9600` baud. If using RF modules, add the NRF24L01 transmit/receive layer around the same command values.
