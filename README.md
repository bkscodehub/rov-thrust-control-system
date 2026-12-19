# rov-thrust-control-system
# Arduino ROV Control System

An autonomous underwater vehicle (ROV) control platform built using Arduino, MPU6050, electronic speed controllers (ESCs), and machine learning.

The project aims to develop a low-cost stability and navigation controller capable of maintaining orientation, executing autonomous maneuvers, and operating underwater thrusters using sensor feedback.

---

## Project Objectives

- Control dual underwater thrusters using ESCs
- Implement differential thrust steering
- Stabilize vehicle attitude using MPU6050 IMU measurements
- Develop PID-based control loops
- Collect underwater maneuver data
- Train machine learning models for autonomous control
- Enable autonomous navigation and station keeping

---

## Current Features

### Thruster Control

- Dual ESC support
- Differential thrust steering
- Analog joystick control
- Arming/disarming system
- ESC initialization sequence
- Safe startup behavior

### Safety Features

- Neutral-stick arming
- ESC minimum throttle enforcement
- Button-controlled arming/disarming
- Continuous ESC signal generation

---

## Hardware

### Controller

- Arduino Uno R4 Minima

### Sensors

- MPU6050 IMU

### Propulsion

- 2 × Underwater Thrusters
- 2 × SimonK 30A ESCs

### Power

- 3S LiPo Battery

### User Interface

- Analog Joystick Module

---

## Wiring Schematic

![ROV wiring schematic](hardware/fritzing/rov-schematic_schem.png)

[View the full-size PNG](hardware/fritzing/rov-schematic_schem.png) · [Open the editable Fritzing project](hardware/fritzing/rov-schematic.fzz).

---

## Current System Architecture

```text
Joystick
    │
    ▼
Arduino Uno R4
    │
    ├── MPU6050
    │
    ├── Left ESC
    │      │
    │      ▼
    │   Left Thruster
    │
    └── Right ESC
           │
           ▼
      Right Thruster
```

---

## Roadmap

### Phase 1 - Manual Control ✅

- [x] ESC calibration
- [x] Differential thrust control
- [x] Arm/disarm functionality
- [x] Thruster testing

### Phase 2 - IMU Integration

- [ ] MPU6050 data acquisition
- [ ] Sensor calibration
- [ ] Complementary filter
- [ ] Roll and pitch estimation

### Phase 3 - Stabilization

- [ ] PID roll stabilization
- [ ] PID pitch stabilization
- [ ] IMU-based thrust compensation

### Phase 4 - Autonomous Control

- [ ] Data collection
- [ ] Model training
- [ ] ML inference on embedded hardware
- [ ] Autonomous maneuver execution

### Phase 5 - Advanced Navigation

- [ ] Depth hold
- [ ] Heading hold
- [ ] Waypoint navigation
- [ ] Obstacle avoidance

---

## Repository Structure

```text
firmware/
    Arduino sketches

machine-learning/
    Model training and evaluation

datasets/
    Sensor and maneuver data

logs/
    Test data and experiment logs

docs/
    Documentation and design notes

hardware/
    Mechanical and electrical designs
```

## Documentation Wiki

Detailed project documentation is available in [`docs/wiki`](docs/wiki/Home.md):

- [Getting Started](docs/wiki/Getting-Started.md)
- [Hardware Reference](docs/wiki/Hardware.md)
- [Firmware Overview](docs/wiki/Firmware.md)
- [Controls](docs/wiki/Controls.md)
- [Safety](docs/wiki/Safety.md)
- [Proof-of-Concept Programs](docs/wiki/Proof-of-Concepts.md)
- [Calibration](docs/wiki/Calibration.md)
- [Roadmap](docs/wiki/Roadmap.md)

---

## Future Work

Future versions will incorporate:

- Sensor fusion
- PID control
- Reinforcement learning
- Autonomous station keeping
- Vision-assisted navigation
- Underwater mapping

---

## Author

Developed as part of an experimental autonomous underwater vehicle research project using Arduino and machine learning technologies.
