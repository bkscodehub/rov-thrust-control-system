# LM2596 Adjustable Buck Converter Fritzing Part

Diagrammatic part for the [QuartzComponents LM2596 3A DC-DC buck converter module](https://quartzcomponents.com/collections/all/products/lm2596-buck-converter-power-supply-module).

## Views and connections

- Breadboard view depicts a regulator board, adjustment trimmer, and four screw-terminal positions.
- Schematic view exposes `IN+`, `IN-`, `OUT+`, and `OUT-`.
- The module is non-isolated: `IN-` and `OUT-` are electrically common in the part.
- PCB view is a keepout outline only; no fabricated footprint is supplied.

The seller page was rate-limited during verification. The product title identifies an LM2596 module and advertises 3A, but exact input/output ranges, board dimensions, terminal layout, and continuous-current limits were not verified. The illustration and screw-terminal style are representative, not a measured product model.

## Electrical notes

This is a step-down converter; it cannot boost a lower input voltage. Adjust the output and verify it with a multimeter before connecting the load. Stay within the actual module's input, output, thermal, and current limits; the listing's 3A title should not be treated as a guaranteed continuous rating.

## Import into Fritzing

Import `LM2596-Buck-Converter.fzpz` from Fritzing's Parts Bin menu (**Import...**). The `.fzp` and view SVGs alongside this README are the editable source files.
