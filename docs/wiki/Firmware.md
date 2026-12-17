# Firmware Overview

## Main Controller

`firmware/rov_full_controller_v1/rov_full_controller_v1.ino` is the primary dual-ESC controller.

It provides:

- 115200 baud serial diagnostics
- Joystick input reading
- Button debouncing
- Neutral-stick arming
- Dual ESC initialization
- Differential steering
- PWM clamping
- Continuous ESC output

## Thrust Mixing

The Y-axis supplies forward throttle:

```text
forward = CENTER_Y - joystickY
```

The X-axis supplies steering:

```text
steering = joystickX - CENTER_X
```

Turning reduces the output of one ESC:

| Steering | Left ESC | Right ESC |
|---|---:|---:|
| Straight | Full throttle | Full throttle |
| Right | Full throttle | Reduced |
| Left | Reduced | Full throttle |

The main controller does not currently use MPU6050 feedback. Stabilization and closed-loop PID control remain future work.

## Serial Output

The main sketch prints:

- `ARMED` or `DISARMED`
- Joystick X value
- Joystick Y value
- Left ESC PWM
- Right ESC PWM

Example:

```text
STATE:ARMED X:500 Y:600 LEFT:1060 RIGHT:1400
```
