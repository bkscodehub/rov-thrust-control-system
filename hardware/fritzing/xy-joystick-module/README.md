# Dual Axis XY Joystick Module Fritzing Part

Diagrammatic part for the [QuartzComponents dual-axis XY joystick module](https://quartzcomponents.com/products/dual-axis-xy-joystick-module).

## Views and connections

- Breadboard view shows a joystick breakout, thumbstick, and five-pin header.
- Schematic view shows the two potentiometer axes and momentary push switch.
- Header labels are `GND`, `+5V`, `VRx`, `VRy`, and `SW`.
- `VRx` and `VRy` are analog wipers. `SW` is normally open and connects to GND when pressed (active low).
- PCB view is a keepout outline only; no fabricated footprint is supplied.

The seller page was rate-limited during verification, so exact dimensions, header gender, and physical pin order could not be confirmed. The header order and visual are representative of a common XY joystick breakout; check the board silkscreen before wiring.

## Electrical notes

Power the module from a supply appropriate for its actual variant. Keep the joystick's analog outputs within the microcontroller's ADC input range. Use a pull-up for `SW` if the controller does not enable an internal one.

## Import into Fritzing

Import `XY-Joystick-Module.fzpz` from Fritzing's Parts Bin menu (**Import...**). The `.fzp` and view SVGs alongside this README are the editable source files.
