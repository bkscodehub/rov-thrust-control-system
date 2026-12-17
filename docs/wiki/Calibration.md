# Calibration Guide

## Joystick Calibration

Record the joystick values while centered. Update these constants in the main sketch if the neutral positions differ substantially:

```cpp
const int CENTER_X = 502;
const int CENTER_Y = 514;
const int DEAD_ZONE = 25;
```

Recheck both axes across their full travel and verify that neither direction produces an unintended thrust while centered.

## ESC Calibration

Use `firmware/poc/esc_calibration/esc_calibration.ino`.

1. Disconnect the ESC battery.
2. Upload and power the sketch.
3. Wait for the maximum-throttle instruction.
4. Connect the LiPo as prompted.
5. Wait for the ESC startup beeps.
6. Wait for the minimum-throttle instruction.
7. Confirm the calibration and disconnect power.

The sketch uses 1060 and 1860 microseconds. Verify these endpoints against the specific ESC and thruster before using them.

## MPU6050 Calibration

Use `firmware/poc/mpu6050_calibration/mpu6050_calibration.ino`.

1. Secure the MPU6050 flat and prevent vibration.
2. Upload the sketch.
3. Keep the sensor completely still during 2000 samples.
4. Copy the displayed accelerometer and gyroscope offsets into the stabilization firmware when it is added.

The sketch requires at least 1000 successful sensor reads.

## Voltage Sensor Calibration

`voltage_sensor_demo` uses a 5V ADC reference, a divide-by-5 scaling factor, averaging, and a 0.17V offset.

The offset and scaling factor must be confirmed against a calibrated multimeter. Do not rely on the software reading for LiPo protection until it has been verified.
