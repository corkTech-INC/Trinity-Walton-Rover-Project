# Trinity Walton Rover Project

An autonomous two-wheel rover built to navigate a continuous white-line track on a black surface. It uses PWM to alter the speeds of the motors, slowing the wheel down when the sensor detects a line. It has easily configurable speeds and motor turn speeds for fine tuning.

## Hardware and parts
- Arduino UNO
- FC-51 Line tracking sensor x2
- L298N Dual H-Bridge motor driver
- TT gearmotors and Wheels x2
- Mini Breadboard
- Body and 7-12V battery pack

## How it works
- It first waits 3 seconds to give time to position.
- Then it sets its motors to forwards and continues until an IR sensor dectects a white line.
- If it is going to the left and the right sensor activated it would slow down the right wheel to steer itself back on track (and vice versa for the left side)

## Wiring notes
![Circuit Diagram](Circuit%20Diagram.png)
- Use a 7-12 V battery pack (The one in the diagram uses 2xAA as a placeholder)
- **Keep the 5V-EN Jumper ON** This black cap covering the 2 pins behind VCC port keeps the L298N's 5V regulator on, so your Arduino receives a safe voltage.
- Remove the `ENA` and the `ENB` jumpers, to enable PWM
- Make sure that all the components(Arduino, sensors) connect to the battery's negative wire (sharing a common ground).

## Calibration and Tuning
- Move the centre of mass forward so it stays level when accelerating.
- Adjust the small blue screw on each sensor(It is a potentiometer that controls the sensitivity) until the sensors LED triggers on the white line and turns off on the dark floor.
- If one motor runs faster than the other, change the faster Motor's trim decimal `lTrim`/`rTrim`(e.g., 0.8) until it drives straight.
- Lower ``baseSpeed`` if the rover overshoots corners. Set ``turnSpeed`` closer to ``0`` for tighter turns or around ``0.4`` for a smooth balance.

## Troubleshooting 
- If a motor spins backwards, swap out the motor's wires on the ``OUT1/OUT2`` or the ``OUT3/OUT4`` to reverse the spin.
- If a motor isn't slowing down even when the sensor LED is on, check to see if the PWM pins and the ``ENA/ENB`` are wired correctly


