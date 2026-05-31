# Firmware

Arduino sketches recovered from the IROS Minesweeper Robot project.

## Sketches

- `controller_remote/controller_remote.ino`: reads the remote control buttons and joystick speed axis, then sends numeric motion commands.
- `onboard_motor_controller/onboard_motor_controller.ino`: receives numeric commands and drives the robot motors.

Both sketches use `Serial.begin(9600)`.

## Command Map

| Command | Motion |
| --- | --- |
| `100` | Forward, normal speed |
| `200` | Backward, normal speed |
| `300` | Left, normal speed |
| `400` | Right, normal speed |
| `10` | Forward, low speed |
| `20` | Backward, low speed |
| `30` | Left, low speed |
| `40` | Right, low speed |
| `1` | Forward, high speed |
| `2` | Backward, high speed |
| `3` | Left, high speed |
| `4` | Right, high speed |
| `0` | Stop |
