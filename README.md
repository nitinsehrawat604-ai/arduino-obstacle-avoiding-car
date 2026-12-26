# Arduino Obstacle Avoiding Car

An autonomous robot car built using an **Arduino**, **HC-SR04 Ultrasonic Sensor**, and **L298N Motor Driver**. It detects obstacles in front of it and automatically changes direction to avoid collisions.

## Components Used
- Arduino Uno
- HC-SR04 Ultrasonic Sensor
- L298N Motor Driver Module
- 2x DC Motors & Chassis
- Battery Pack

## How It Works
- The ultrasonic sensor continuously measures the distance ahead.
- If the path is clear (distance greater than 20 cm), the car moves **forward**.
- If an obstacle is detected within **20 cm**, the car **stops**, moves **backward**, and turns **right** to find a clear path.

## Pin Connections
- **Ultrasonic Sensor:** Trig → Pin 9, Echo → Pin 10
- **Left Motor:** Pins 2 & 3
- **Right Motor:** Pins 4 & 5
