# Bonka 3S LiPo 1000mAh Fritzing Part

Diagrammatic part for the [Bonka 11.1V 1000mAh 35C 3S LiPo battery](https://www.indianhobbycenter.com/products/bonka-11-1v-1000mah-35c-3s-lithium-polymer-battery-pack).

## Views and connections

- Breadboard view shows the pouch pack, a generic two-pole discharge plug, and a four-position balance lead.
- Schematic view exposes the two main output terminals and all four 3S balance taps.
- Balance B- is common with Discharge -, and Balance B+/3S is common with Discharge +. The 1S and 2S taps remain separate.
- PCB view is a keepout outline only; no fabricated footprint is supplied.

The product page was rate-limited during verification. The title confirms 11.1V nominal, 1000mAh, 35C, and 3S; it did not provide verifiable connector details or battery dimensions in the material available here. The discharge connector is therefore shown generically, not as a verified XT60. Wire colors and the pack illustration are conventional/diagrammatic, not a confirmed product photo or to-scale drawing. Confirm the actual battery plug before mating it to the ESC.

## Electrical notes

11.1V is the nominal voltage; a fully charged 3S LiPo is 12.6V. Use a charger configured for 3S LiPo with balance charging, observe polarity, and do not treat the balance taps as extra power outputs. The 35C rating is transcribed from the listing title and is not a substitute for checking the battery manufacturer's current limits.

## Import into Fritzing

Import `Bonka-3S-LiPo-1000mAh.fzpz` from Fritzing's Parts Bin menu (**Import...**). The `.fzp` and view SVGs alongside this README are the editable source files.
