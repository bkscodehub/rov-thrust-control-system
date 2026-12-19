# MPU6050 Breakout Fritzing Part

Diagrammatic part for the [QuartzComponents MPU6050 gyroscope/accelerometer sensor](https://quartzcomponents.com/products/mpu6050-gyroscope-accelerometer-sensor).

## Views and connections

- Breadboard view shows an MPU6050 breakout board and its standard eight-pin header.
- Schematic view exposes `VCC`, `GND`, `SCL`, `SDA`, `XDA`, `XCL`, `AD0`, and `INT`.
- `SCL`/`SDA` are the host I2C bus; `XCL`/`XDA` are auxiliary I2C lines for an external sensor.
- `AD0` selects the I2C address: typically `0x68` when low and `0x69` when high.
- PCB view is a keepout outline only; no fabricated footprint is supplied.

The seller page was rate-limited during verification. The illustration uses a common GY-521-style eight-pin breakout layout; the exact board revision, pin order, dimensions, regulator, and level shifting were not confirmed. Check the board silkscreen and electrical specs before wiring.

## Electrical notes

The MPU6050 sensor is 3.3V-class. Do not assume the breakout accepts 5V on `VCC` or has 5V-tolerant I2C pins; verify that the specific board includes the required voltage regulation and level shifting before connecting it to a 5V Arduino UNO R4 Minima.

## Import into Fritzing

Import `MPU6050-Breakout.fzpz` from Fritzing's Parts Bin menu (**Import...**). The `.fzp` and view SVGs alongside this README are the editable source files.
