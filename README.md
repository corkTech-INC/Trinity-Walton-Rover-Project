# Trinity Walton Rover Project

An autonomous two-wheel rover built to navigate a continuous white-line track on a black surface. It uses PWM to alter the speeds of the Motors, slowing the wheel down when the sensor detects a line. It has easily configurable speeds and motor turn speeds for fine tuning.

## Part list
- Arduino UNO
- FC-51 Line tracking sensor x2
- L298N Dual H-Bridge motor driver
- TT gearmotor x2
- Mini Breadboard
- Body, Motor case and 2 Wheels

## How it works
- It first waits 3 seconds to give time to position.
- Then it sets its motors to forwards and continues until a IR sensor dectects a white line.
- If it is going to the left and the right sensor activated it would slow down the right wheel to correct itself, and vice versa.

## Tips and tricks 
- Move the centre of mass forward enough so it dosn't move backwards.
