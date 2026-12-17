# Proof-of-Concept Programs

| Sketch | Purpose | ESC Output |
|---|---|---|
| `joystick_test` | Joystick ADC and button validation | None |
| `joystick_esc_controller` | Safe differential-thrust simulation | Disabled |
| `esc_calibration` | ESC endpoint calibration | Enabled |
| `esc_speed_test` | Serial PWM testing | Enabled |
| `mpu6050_demo` | Raw accelerometer and gyro readings | None |
| `mpu6050_calibration` | Sensor offset calibration | None |
| `voltage_sensor_demo` | Battery voltage measurement | None |

## Recommended Test Sequence

1. Upload `joystick_test` and verify center readings and button behavior.
2. Upload `mpu6050_demo` and confirm I2C communication.
3. Run `mpu6050_calibration` while the sensor is stationary.
4. Upload `voltage_sensor_demo` and verify battery-voltage scaling.
5. Calibrate ESCs with `esc_calibration`.
6. Test a single ESC with `esc_speed_test`.
7. Use the joystick POCs for bench validation.
8. Flash the full controller for the final differential-thrust test.
