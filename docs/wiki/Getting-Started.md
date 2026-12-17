# Getting Started

## Prerequisites

- Arduino IDE or Arduino CLI
- Arduino Uno R4 board support package
- `Servo` library
- `Wire` library for I2C programs
- USB cable for upload and serial monitoring
- A powered ESC and thruster setup for propulsion tests

## Flash the Main Controller

1. Open `firmware/rov_full_controller_v1/rov_full_controller_v1.ino`.
2. Select the Arduino Uno R4 Minima board and the correct serial port.
3. Verify and upload the sketch.
4. Open the Serial Monitor at 115200 baud.
5. Keep the ESC battery disconnected during initial code verification.

## Initial Bench Test

1. Connect joystick and ESC signal/ground wiring.
2. Leave the ESC battery disconnected.
3. Power the Arduino and ESC control circuits.
4. Center the joystick.
5. Press the joystick button to arm.
6. Observe Serial Monitor output and verify PWM values remain constrained.
7. Only connect the LiPo and perform a controlled propulsion test after ESC calibration.

## Safety Rule

Never work with exposed thrusters while armed or near people. Propellers can start unexpectedly, and underwater propulsion tests require a clear test area and an immediate disconnection method.
