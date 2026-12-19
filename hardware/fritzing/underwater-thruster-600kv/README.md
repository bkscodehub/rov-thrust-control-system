# Underwater BLDC Thruster 600KV Fritzing Part

This custom part represents one thruster from the product sold as a CW/CCW pair. Place two instances in the ROV diagram and connect each thruster's three phase leads to its ESC.

## Views and connections

- Breadboard view shows a simplified ducted-thruster illustration and three leads, colored to match the supplied product photo.
- Schematic view exposes three generic BLDC phase terminals (A, B, and C).
- PCB view is a keepout outline only; there are no electrical pads or fabricated PCB footprint.

The attached product drawing shows an overall length of 83.5 mm and a duct diameter of 50 mm. The view uses these dimensions illustratively; the 3D body shape, cable length, and connector tips are not a dimensioned mechanical model. The drawing also appears to indicate four M4 mounting points, but the mounting-hole geometry and spacing are not represented.

| Connector | Depicted wire color |
|---|---|
| Phase A | Yellow |
| Phase B | Green/teal |
| Phase C | Gray/blue |

Phase labels and colors are only identifiers. The exact electrical phase order was not supplied, and the CW/CCW handedness of each individual unit is not identified by this part. Connect all three phase leads to an ESC; do not connect them directly to the battery.

## Import into Fritzing

Import `Underwater-BLDC-Thruster-600KV.fzpz` through Fritzing's Parts Bin menu (**Import...**). The `.fzp` and view SVGs alongside this README are the editable source files.
