# Arduino UNO R4 Minima Fritzing Part

Custom Fritzing part for the **Arduino UNO R4 Minima**. This is the Minima model, **not** the UNO R4 WiFi; it has no Wi-Fi hardware.

## Views and connections

- Breadboard view shows the board outline, USB-C and barrel-jack positions, standard headers, and the BOOT header pin.
- Schematic view exposes all 32 standard-header connections: 18 digital-side pins, 8 power/control pins, and 6 analog pins.
- A4/SDA is electrically bussed to D14/SDA, A5/SCL to D15/SCL, and all three GND pins are common.
- ICSP and SWD service connections are not electrically modeled.
- PCB view is a keepout outline only; it is not a fabricated board footprint.

Pin names and the special BOOT pin follow the [official UNO R4 Minima pinout](https://docs.arduino.cc/resources/pinouts/ABX00080-full-pinout.pdf). The board illustration uses the nominal UNO form factor and is diagrammatic, not a manufacturing drawing.

## Electrical notes

The board uses 5 V logic. Do not apply 5 V signals to the 3V3 pin. A 3S LiPo is 11.1 V nominal and 12.6 V when fully charged; check the board's permitted input range and the complete power design before connecting it to VIN. Do not connect an ESC's BEC output to the board's 5V pin while another 5 V source is powering it.

## Import into Fritzing

Import `Arduino-UNO-R4-Minima.fzpz` from Fritzing's Parts Bin menu (**Import...**). The `.fzp` and view SVGs alongside this README are the editable source files.
