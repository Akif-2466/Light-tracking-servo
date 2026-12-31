# Light-tracking-servo

Two-sensor light-tracking system using a P-controller, built on Arduino Uno.
An upgrade from a basic one-sensor light follower to closed-loop differential control.

## Status

Work in progress. Hardware wiring and sensor testing stage.

## Roadmap

- [x] Step 1: Wire one phototransistor with a 1kΩ resistor (voltage divider) and read the value on A0 over Serial
- [x] Step 2: Add a second phototransistor and compute the difference between the two readings
- [ ] Step 3: Add a servo and implement a P-controller driven by the difference
- [ ] Step 4: Log data over Serial with Python and plot the results
- [ ] Step 5 (optional): Extend to two axes (pan + tilt)

## Hardware

- Arduino Uno
- 2x phototransistor
- 2x 10kΩ resistor
- Servo (SM-S2309S)

## Wiring
- Phototransistor long leg (collector) → 5V
- Short leg (emitter) → row with 10kΩ resistor and wire to A0
- Other end of resistor → GND
![Step 1 wiring](images/step1_wiring.png)
![Step 2 wiring](images/step2_wiring.png)

## Code
[step1_sensor_test.ino](arduino/step1_sensor_test/step1_sensor_test.ino)

------------------------------------------------------------------------

[step2_two_sensors.ino](arduino/step2_two_sensors/step2_two_sensors.ino)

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

Conclusion: A larger resistor gives a larger voltage for the same photocurrent. 1kΩ gave 0 in room light, which is too insensitive, and 100kΩ almost saturated (1021) under the phone flashlight. 10kΩ gave a good range, so I will use it on both sensors in step 2.



### Step 2: two Sensors (A0, , A2, Serial Monitor)

Raw ADC readings (0-1023) with different series resistors:

Before (Both 10kΩ):
| Condition | A (A0) | B (A2) |  
|---|---|---|
| Room light | 384 | 0 |
| Hand over sensor | 41 | 0 |
| Phone flashlight | 1005 | 120 | 

After (B changed to 68kΩ):
| Condition | A (A0) | B (A2) |  
|---|---|---|
| Room light | 384 | 5 |
| Hand over sensor | 41 | 0 |
| Phone flashlight | 1005 | 461 | 


Conclusion: With 10kΩ on both sensors, A was way more sensitive than B. When B changed to 68kΩ the difference has been smaller when its taken phone flashlight but difference is slightly smaller for roomlight.
The difference for sensitive will be compensated in step 3.
