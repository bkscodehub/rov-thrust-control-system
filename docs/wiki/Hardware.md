# Hardware Reference

## Controller

| Component | Specification |
|---|---|
| Board | Arduino Uno R4 Minima |
| Sensor | MPU6050 |
| ESCs | 2 x SimonK 30A |
| Thrusters | 2 underwater thrusters |
| Battery | 3S LiPo |
| Input | Analog joystick |

## ROV Wiring Schematic

![ROV wiring schematic](../../hardware/fritzing/rov-schematic_schem.png)

[View the full-size PNG](../../hardware/fritzing/rov-schematic_schem.png) · [Open the editable Fritzing project](../../hardware/fritzing/rov-schematic.fzz).

## Main Controller Pins

| Function | Arduino Pin |
|---|---|
| Joystick X | A0 |
| Joystick Y | A1 |
| Joystick button | D2 |
| Left ESC signal | D9 |
| Right ESC signal | D10 |
| MPU6050 SDA | SDA |
| MPU6050 SCL | SCL |

## Joystick

- Joystick X center: ADC value 502
- Joystick Y center: ADC value 514
- Dead zone: 25 ADC counts in the main controller
- Button: active LOW because it uses `INPUT_PULLUP`

## ESC Signal Range

The full controller uses:

- Minimum PWM: 1060 microseconds
- Maximum PWM: 1850 microseconds
- ESC initialization sends minimum PWM for 3 seconds

Confirm the exact minimum and maximum values with the ESC manufacturer and your ESC calibration procedure. Some ESC models use different ranges.

## Power and Grounding

Keep motor and battery grounds connected to the controller ground as required by the ESC. Use a supply arrangement that protects the Arduino and joystick from motor noise. Do not power ESCs or servo signal lines directly from the Arduino unless the complete wiring design is validated.
