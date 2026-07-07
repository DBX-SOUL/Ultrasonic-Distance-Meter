# Ultrasonic-Distance-Meter
📌 Overview

This project is an Ultrasonic Distance Meter built using an ESP32 and an HC-SR04 Ultrasonic Sensor. The system measures the distance between the sensor and an object by calculating the time taken for ultrasonic waves to travel to the object and return.

The measured distance is displayed through the Arduino Serial Monitor, making it suitable for distance measurement, obstacle detection, and robotics applications.

✨ Features
📏 Real-time distance measurement
⚡ Fast and accurate object detection
📡 Uses HC-SR04 ultrasonic sensor
💻 Displays readings on the Serial Monitor
🔄 Continuous distance updates
🔧 Simple and easy-to-understand implementation

🛠️ Hardware Requirements
ESP32 Development Board
HC-SR04 Ultrasonic Sensor
Breadboard
Jumper Wires
USB Cable

🔌 Circuit Connections
HC-SR04 Pin	ESP32 GPIO
VCC	5V
GND	GND
TRIG	GPIO 5
ECHO	GPIO 18*
Important: The HC-SR04 ECHO pin outputs 5V, while ESP32 GPIO pins are 3.3V tolerant. Use a voltage divider or logic level converter between the ECHO pin and the ESP32 to protect the board.

📚 Software Requirements
Arduino IDE
ESP32 Board Package
No additional libraries are required for the basic implementation.

📂 Project Structure
Ultrasonic-Distance-Meter/
│
├── 4_Ultrasonic_Distance_Meter.ino
├── README.md
├── Circuit_Diagram.png      (Optional)
├── Images/                  (Optional)
├── Demo_Video.mp4           (Optional)
└── LICENSE

🚀 How to Run
Install the ESP32 board package in Arduino IDE.
Connect the HC-SR04 sensor as shown in the circuit diagram.
Open 4_Ultrasonic_Distance_Meter.ino.
Select ESP32 Dev Module from Tools → Board.
Select the correct COM port.
Upload the code.
Open the Serial Monitor at 115200 baud.
Move an object in front of the sensor and observe the measured distance.

🔄 Working Principle
The ESP32 sends a short trigger pulse to the HC-SR04 sensor.
The sensor emits an ultrasonic sound wave.
The wave reflects from the nearest object and returns to the sensor.
The ESP32 measures the echo time.
The distance is calculated using the speed of sound.
The measured value is displayed on the Serial Monitor.

📊 Applications
Obstacle detection
Robot navigation
Smart parking systems
Water level monitoring
Distance measurement
Industrial automation

💡 Future Improvements
Display distance on a 16×2 LCD or OLED
Add buzzer alerts for nearby obstacles
Integrate with Wi-Fi for IoT monitoring
Voice announcements using a speaker module
Mobile app for remote monitoring

🎯 Learning Outcomes
ESP32 GPIO programming
Ultrasonic sensor interfacing
Pulse timing measurement
Embedded C programming
Distance calculation using the speed of sound
Real-time sensor data processing
