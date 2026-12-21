ESP32 Temperature Logger 🌡️

📌 Project Overview

The ESP32 Temperature Logger is an embedded systems project developed using an ESP32 microcontroller and a DHT22 temperature and humidity sensor.

The project measures the surrounding temperature and relative humidity, processes the sensor readings, and displays the results through the Serial Monitor.

The ESP32 continuously collects sensor data at 2-second intervals and handles unsuccessful sensor readings gracefully.

This project is developed as part of the Embedded Systems Beginner Track.

🎯 Project Objectives

- Interface a DHT22 temperature and humidity sensor with the ESP32.
- Measure temperature in degrees Celsius (°C).
- Measure relative humidity in percentage (%).
- Display sensor readings through the Serial Monitor.
- Print updated readings every 2 seconds.
- Handle sensor communication failures without displaying invalid measurements.

🛠️ Hardware and Software Requirements

Hardware Components

Component| Quantity| Purpose
ESP32 Development Board| 1| Main microcontroller
DHT22 Sensor| 1| Temperature and humidity measurement
Breadboard| 1| Circuit connections
Jumper Wires| As required| Electrical connections

Software and Tools

- Arduino IDE / Wokwi Simulator
- C/C++ Programming Language
- ESP32 Arduino Core
- Adafruit DHT Sensor Library
- Adafruit Unified Sensor Library

🔌 Circuit Connections

The DHT22 sensor is connected to the ESP32 using the following pin configuration:

DHT22 Pin| ESP32 Pin| Connection
VCC| 3V3| Power supply
DATA| GPIO 16| Sensor data
NC| Not connected| Unused pin
GND| GND| Ground

Wiring Description

1. Connect the VCC pin of the DHT22 sensor to the 3.3V pin of the ESP32.
2. Connect the DATA pin of the DHT22 sensor to GPIO 16.
3. Leave the NC pin unconnected.
4. Connect the GND pin of the sensor to the ESP32 GND pin.

💻 Implementation

The project is implemented using the Arduino programming framework.

1. Library Inclusion

The Adafruit DHT library is included to communicate with the DHT22 sensor.

#include "DHT.h"

2. Sensor Configuration

#define DHTPIN 16
#define DHTTYPE DHT22

DHT dht(DHTPIN, DHTTYPE);

GPIO 16 is configured as the sensor data pin, and DHT22 is selected as the sensor type.

3. Sensor Initialization

The "setup()" function initializes serial communication and the DHT22 sensor.

void setup() {
    Serial.begin(115200);
    dht.begin();
}

4. Reading Temperature and Humidity

The following functions retrieve measurements from the sensor:

float temperature = dht.readTemperature();
float humidity = dht.readHumidity();

- "readTemperature()" returns the temperature in Celsius.
- "readHumidity()" returns the relative humidity in percentage.

5. Handling Failed Sensor Readings

The "isnan()" function checks whether the sensor returns invalid readings.

if (isnan(temperature) || isnan(humidity)) {
    Serial.println("ERROR: Failed to read from DHT22 sensor!");
}

If either reading fails, an error message is displayed instead of printing invalid sensor data.

6. Periodic Data Display

The "delay(2000)" statement introduces a 2-second interval between consecutive sensor readings.

delay(2000);

▶️ How to Run the Project

Using Wokwi Simulator

1. Open the Wokwi ESP32 project.
2. Connect the DHT22 sensor according to the wiring configuration.
3. Open the "sketch.ino" file.
4. Install the Adafruit DHT Sensor Library through Library Manager.
5. Ensure the Adafruit Unified Sensor dependency is installed.
6. Copy the project source code into the editor.
7. Click the green Start Simulation button.
8. Open the Serial Monitor.
9. Set the baud rate to 115200.
10. Observe temperature and humidity readings every 2 seconds.

Using Arduino IDE

1. Install the ESP32 board package.
2. Install the required DHT sensor libraries.
3. Connect the ESP32 board to your computer.
4. Select the appropriate ESP32 board and COM port.
5. Upload the program.
6. Open Serial Monitor at 115200 baud.
7. Observe the sensor readings.

📟 Expected Serial Monitor Output

ESP32 Temperature Logger
-------------------------
Sensor initialized...
Waiting for readings...

Temperature Logger Readings

Temperature: 24.00 °C
Humidity: 40.00 %

-------------------------

Temperature Logger Readings

Temperature: 24.00 °C
Humidity: 40.00 %

-------------------------

Note: The displayed values are example readings. Actual measurements depend on the surrounding environment or the sensor values configured in Wokwi.

⚙️ Working Principle

1. The ESP32 initializes the DHT22 sensor.
2. The DHT22 measures the surrounding temperature and humidity.
3. The ESP32 requests temperature and humidity measurements.
4. The sensor returns the measured values.
5. The ESP32 checks whether the received readings are valid.
6. If the readings are valid, the values are printed in the Serial Monitor.
7. If the readings are invalid, an error message is displayed.
8. The ESP32 waits for 2 seconds before repeating the process.

✅ Project Requirements and Status

Requirement| Status
Connect DHT22 sensor to ESP32| Completed
Read temperature| Completed
Read humidity| Completed
Print readings every 2 seconds| Completed
Handle failed sensor readings gracefully| Completed

📚 Learning Outcomes

Through this project, the following embedded systems concepts are demonstrated:

- ESP32 GPIO interfacing.
- Temperature and humidity sensor interfacing.
- Sensor data acquisition.
- Serial communication.
- Arduino programming using C/C++.
- Conditional statements and error handling.
- Periodic sensor sampling.

🚀 Future Enhancements

The following features can be considered for future project stages:

- Store temperature and humidity readings in memory.
- Establish Wi-Fi connectivity using the ESP32.
- Develop an HTTP web server on the ESP32.
- Create a live web dashboard for monitoring sensor measurements.
- Display historical temperature and humidity readings.

These enhancements are not part of the current Week 1 implementation.

📌 Conclusion

The ESP32 Temperature Logger successfully demonstrates the interfacing of a DHT22 sensor with an ESP32 microcontroller.

The system measures temperature and humidity, displays the sensor readings at 2-second intervals, and handles failed sensor readings gracefully.

The project provides a foundation for developing an IoT-based environmental monitoring system.

---

Project: ESP32 Temperature Logger
Track: Embedded Systems – Beginner
Programming Language: C/C++
Microcontroller: ESP32
Sensor: DHT22
Simulation Platform: Wokwi
