Smart Parking System using Arduino

<img width="264" height="182" alt="Screenshot 2026-06-09 171234" src="https://github.com/user-attachments/assets/24e7ce42-1fa4-4821-a724-3e13a83b4c1b" />

Project Overview

The Smart Parking System is an Arduino-based automation project designed to simulate an intelligent parking entrance system. Using an HC-SR04 Ultrasonic Sensor, the system detects approaching vehicles and automatically controls a parking gate through a Servo Motor. A 16x2 LCD Display provides real-time information and system status.

This project demonstrates the practical application of embedded systems, sensor interfacing, and automation concepts in a real-world scenario.


Objectives

* Automate parking gate operation
* Detect vehicles using ultrasonic sensing
* Display system status in real time
* Learn Arduino-based automation techniques
* Gain hands-on experience with embedded systems

Components Used

* Arduino Uno
* HC-SR04 Ultrasonic Sensor
* Servo Motor
* 16x2 LCD Display
* Potentiometer (10kΩ)
* Jumper Wires

 Working Principle

1. The ultrasonic sensor continuously measures the distance of nearby objects.
2. When a vehicle is detected within a predefined threshold distance (10 cm):

   * The LCD displays a welcome message.
   * The servo motor opens the parking gate.
3. After a short delay, the gate automatically closes.
4. The system returns to monitoring mode and waits for the next vehicle.

 Features

* Automated parking gate control
* Vehicle detection using ultrasonic sensing
* Real-time distance monitoring
* LCD status display
* Servo motor-based gate operation
* Simple and efficient automation system

Skills Learned

* Arduino Programming
* Embedded Systems Fundamentals
* Ultrasonic Sensor Interfacing
* Servo Motor Control
* LCD Interfacing
* Automation Logic Design
* Hardware Integration
* Debugging and Problem Solving

 Future Improvements

* Multi-slot parking management
* Vehicle counting system
* Automatic exit gate
* Available parking slot display
* IoT-based monitoring and analytics
* Mobile application integration


