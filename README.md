#  Highway Speed Detection System

![Arduino](https://img.shields.io/badge/Platform-Arduino-blue)
![Sensors](https://img.shields.io/badge/Sensor-Ultrasonic-green)
![Language](https://img.shields.io/badge/Language-C++-orange)
![Status](https://img.shields.io/badge/Project-Completed-success)

##  Overview
This project implements a **highway speed detection system using Arduino and ultrasonic sensors**. Two ultrasonic sensors are placed at a fixed distance apart to detect a moving vehicle. When a vehicle passes the first sensor, a timer starts, and when it reaches the second sensor, the timer stops. Using the known distance between the sensors and the measured time, the system calculates the vehicle’s speed.

If the detected speed exceeds a predefined limit, a **buzzer alert is triggered** and the speed is displayed on an **LCD screen**. The project demonstrates a **simple and cost-effective method for monitoring vehicle speed in real time**.

---

##  Components Used

- Arduino Uno  
- Ultrasonic Sensors (HC-SR04) ×2  
- LCD Display with I2C Module  
- Breadboard  
- Jumper Wires  
- Buzzer  

---

##  Working Principle

1. Two ultrasonic sensors are placed at a fixed distance apart.
2. When a vehicle passes the first sensor, the timer starts.
3. When the vehicle reaches the second sensor, the timer stops.
4. Speed is calculated using:
5. If the speed exceeds the predefined threshold, a **buzzer alert is activated** and the speed is displayed on the LCD screen.

---

##  Circuit Connections

### LCD Display (I2C)
| LCD Pin | Arduino |
|-------|--------|
| SDA | A4 |
| SCL | A5 |
| VCC | 5V |
| GND | GND |

### Ultrasonic Sensors
| Sensor | Trig | Echo |
|------|------|------|
| Sensor 1 | Pin 2 | Pin 3 |
| Sensor 2 | Pin 4 | Pin 5 |

---

##  Features

- Real-time speed detection
- Overspeed alert using buzzer
- LCD display output
- Low-cost implementation
- Simple and scalable design

---

##  Demonstration

Video Demo:  
https://drive.google.com/file/d/1ksPy4sXp6WlLhjICXEUOs8F4Kp1syW4R/view



