# ESP32 Smart Home Station

A Wi-Fi-based smart home control system using ESP32 and an HTTP Web Server.

## Features

- Wi-Fi connectivity
- HTTP Web Server
- Remote LED control
- Relay control
- Web-based control interface
- Control through a smartphone or computer browser

## Hardware

- ESP32 Development Board
- LED
- Relay Module
- Resistor
- Breadboard
- Jumper Wires

## Software

- Arduino IDE
- ESP32 Arduino Core
- Wi-Fi
- HTTP Web Server

## How It Works

The ESP32 connects to a Wi-Fi network and starts an HTTP server on port 80.

After connecting to the ESP32 IP address using a web browser, the user can control:

- LED ON / OFF
- Relay ON / OFF

## Web Interface

The control interface provides simple buttons for controlling the connected devices.

## Pin Configuration

| Component | ESP32 GPIO |
|-----------|------------|
| LED       | GPIO 13    |
| Relay     | GPIO 12    |

## Author

Ali Ahmadi

GitHub: https://github.com/alialone7979
