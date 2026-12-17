# Safety Procedures

## Mandatory Pre-Test Checks

- Disconnect the LiPo whenever the wiring, code, or joystick is being changed.
- Verify ESC signal polarity and pin assignments.
- Verify both PWM limits before connecting propulsion power.
- Calibrate ESCs one at a time.
- Test all behavior without propellers first.
- Keep thrusters clear of hands, clothing, cables, and loose objects.
- Use a tether or recovery method for water tests.
- Use a clearly marked emergency-disconnection method.

## Emergency Stop

Pressing the joystick button while armed sends minimum PWM to both ESCs. A safe test setup should also provide a separate battery disconnect that can stop propulsion regardless of firmware state.

The `joystick_esc_controller` POC additionally accepts `X` to enter emergency stop and `R` to reset, but this POC has ESC outputs disabled and is intended for simulation or bench validation.

## Safe PWM Defaults

The controller must remain at minimum PWM when:

- The system is disarmed.
- The joystick is centered.
- The initialization sequence is running.
- An invalid arming request is detected.

## Underwater Testing

- Confirm waterproofing and cable strain relief.
- Inspect for battery or motor damage.
- Use a confined test area.
- Do not test over or near people.
- Stop immediately if a thruster binds, overheats, or makes unusual noise.
