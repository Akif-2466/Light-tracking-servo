# Light-tracking-servo
Two-sensor light-tracking system using a P-controller, built on Arduino Uno. Upgrade from a basic one-sensor light follower to closed-loop differential control.



# Light-tracking-servo

Two-sensor light-tracking system using a P-controller, built on Arduino Uno.

## Progress log

### Step 1: Single-sensor baseline (done)
Reused wiring/code from school project.

### Step 2: Second sensor + differential reading (in progress)
- Added second fototransistor
- Reading both sensors, computing difference
- Next: implement P-controller logic for servo

## Hardware
- Arduino Uno
- 2x Fototransistor
- 2x 1kΩ resistor
- Servo (SM-S2309S)

## How it works
[Forklaring av P-regulator]

1. Kobler fototransistor i breadboard, fra lange pinnen er det jumper kabel til 5v. Korte pinnen er det jumper kabel til et port i kretskortet

## Wiring
[Bilde fra images/]

## Results
[Graf fra data/]
