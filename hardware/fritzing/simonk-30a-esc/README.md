# SimonK 30A ESC Fritzing Part

Custom Fritzing part for the SimonK 30A BLDC ESC used in this project.

## Views and connections

- Breadboard view depicts the 45 x 25 x 9 mm ESC body, an XT60 male battery connector, the 3-pin control plug, and three blue BLDC phase leads.
- Schematic view exposes all eight electrical connections.
- PCB view is a keepout outline only, with no electrical pads or fabricated footprint.

| Connector | Color / physical connection |
|---|---|
| Battery + | Red battery lead, XT60 |
| Battery - | Black battery lead, XT60 |
| +5V | Red center wire in control plug |
| Signal | Orange control wire |
| Control GND | Brown control wire |
| Motor phase A/B/C | Three blue BLDC phase wires |

Phase labels A/B/C are generic because the exact phase order was not provided. The +5V label follows the supplied wire identification; check the ESC's BEC specifications and system power design before connecting it to other 5V sources.

## Import into Fritzing

Import `SimonK-30A-ESC.fzpz` through Fritzing's Parts Bin menu (**Import...**). The `.fzp` and SVG files alongside this README are the editable source files.

## Limitations

This is a diagrammatic part based on the provided product photos and wire descriptions. The enclosure size is set to 45 x 25 x 9 mm. Lead lengths and exact connector dimensions are illustrative; no PCB footprint is supplied.
