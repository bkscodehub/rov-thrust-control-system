# ROV Thrust Control System Wiki

Welcome to the documentation for the Arduino ROV thrust-control system.

## Start Here

- [Getting Started](Getting-Started.md)
- [Hardware Reference](Hardware.md)
- [Firmware Overview](Firmware.md)
- [Controls and Arm/Disarm Behavior](Controls.md)
- [Safety Procedures](Safety.md)
- [Proof-of-Concept Programs](Proof-of-Concepts.md)
- [Calibration Guide](Calibration.md)
- [Development Roadmap](Roadmap.md)

## Project Summary

The system controls two underwater thrusters with an Arduino Uno R4 Minima, two ESCs, an analog joystick, and an MPU6050 IMU. The current firmware provides joystick differential-thrust control with neutral-stick arming and disarming.

## Repository Layout

```text
firmware/
  rov_full_controller_v1/
  poc/
docs/
  wiki/
```

The main controller is `firmware/rov_full_controller_v1/rov_full_controller_v1.ino`. Individual POC sketches live under `firmware/poc/`.
