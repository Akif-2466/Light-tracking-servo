# Light-tracking-servo

Two-sensor light-tracking system using a P-controller, built on Arduino Uno.
An upgrade from a basic one-sensor light follower to closed-loop differential control.

## Status

Work in progress. Hardware wiring and sensor testing stage.

## Roadmap

- [ ] Step 1: Wire one phototransistor with a 1kΩ resistor (voltage divider) and read the value on A0 over Serial
- [ ] Step 2: Add a second phototransistor and compute the difference between the two readings
- [ ] Step 3: Add a servo and implement a P-controller driven by the difference
- [ ] Step 4: Log data over Serial with Python and plot the results
- [ ] Step 5 (optional): Extend to two axes (pan + tilt)

## Hardware

- Arduino Uno
- 2x phototransistor
- 2x 1kΩ resistor
- Servo (SM-S2309S)

## Wiring

To be added (photo/diagram in `images/`).

## How it works

To be added once the controller is implemented.

## Results

### Step 1: Sensor test (A0, Serial Monitor)

Raw ADC readings (0-1023) with different series resistors:

| Condition | 1kΩ | 10kΩ | 100kΩ | 
|---|---|---|---|
| Room light | 0 | 42 | 318 |
| Hand over sensor | 0 | 0 | 0 |
| Phone flashlight | 28 | 320 | 1021 |

Conclusion: [A larger series resistor gives a larger voltage swing for the same photocurrent. 1kΩ was too insensitive in room light, 100kΩ saturated under the phone flashlight, and 10kΩ covered the range without saturating, so it is used on both sensors in step 2.]
