# Controls and Arm/Disarm Behavior

## Joystick

- Push or pull Y to control forward thrust.
- Move X left or right to steer.
- A centered joystick is required before arming.

The main controller applies a dead zone around the calibrated centers. Inputs inside the dead zone are treated as zero.

## Button Behavior

The joystick button is read as active LOW.

- If disarmed and centered: press to arm.
- If disarmed and off-center: arming is rejected.
- If armed: press to disarm and immediately send minimum PWM.

The sketch includes a 50 ms debounce delay.

## Startup Behavior

On startup, the controller:

1. Initializes serial communication.
2. Configures both ESC signal pins.
3. Sends minimum PWM continuously for 3 seconds.
4. Reports that the system is ready to arm.

Before arming, keep the joystick centered and verify the environment is clear.
