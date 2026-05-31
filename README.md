# Smart Access Control System

## Project Overview

The Smart Access Control System is an Arduino-based security project that allows access only when the correct password sequence is entered using push buttons. The system provides visual feedback through LEDs and audio feedback through a buzzer.

This project demonstrates embedded systems programming, password authentication, and hardware-software integration using Arduino.

---

## Features

* Password-based authentication
* Green LED indicates access granted
* Red LED indicates locked state
* Buzzer alert for incorrect password
* Security lockout after multiple failed attempts
* Real-time monitoring through Serial Monitor

---

## Components Used

* Arduino Uno
* Breadboard
* 4 Push Buttons
* 1 Green LED
* 1 Red LED
* 1 Active Buzzer
* 2 × 220Ω Resistors
* Jumper Wires
* USB Cable

---

## Technology Stack

### Hardware

* Arduino Uno
* LEDs
* Push Buttons
* Active Buzzer

### Software

* Arduino IDE
* Embedded C/C++

---

## Working Principle

1. The user enters a password using push buttons.
2. Arduino stores the entered sequence.
3. The entered password is compared with the predefined password.
4. If the password is correct:

   * Green LED turns ON
   * Access is granted
5. If the password is incorrect:

   * Buzzer sounds
   * Access is denied
6. After multiple incorrect attempts, the system enters lockout mode.

---

## Project Images

### Full Hardware Setup

<img width="1536" height="1024" alt="full setup" src="https://github.com/user-attachments/assets/96709237-a84a-4ab9-96f6-c0cfbb8b4128" />


### Serial Monitor Output

<img width="1600" height="816" alt="serial monitor" src="https://github.com/user-attachments/assets/9947f2c9-4962-4fe3-ab2f-bd814df3ffcf" />


---

## Learning Outcomes

Through this project, the following concepts were learned:

* Arduino Programming
* Embedded Systems Development
* Password Authentication Logic
* Digital Input and Output Control
* Hardware Debugging and Testing
* Project Documentation

---

## Future Improvements

* LCD Display Integration
* RFID Authentication
* Keypad-Based Password Entry
* EEPROM Password Storage
* ESP32 IoT Connectivity
* Mobile Application Control

---

## Repository Structure

Smart-Access-Control-System/

├── README.md

├── Smart_Access_Control_System.ino

├── full_setup.jpg

└── serial_monitor.png

---

## Conclusion

This project successfully demonstrates a password-based access control system using Arduino. It combines hardware and software components to implement a simple security mechanism and provides practical experience in embedded systems development.
