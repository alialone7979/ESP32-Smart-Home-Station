# ESP32 Smart Home Station

A Wi-Fi-based smart home control system using ESP32 and an HTTP Web Server for remote control of an LED and relay.

## Features

- Wi-Fi connectivity
- Embedded HTTP Web Server
- Web-based device control
- LED ON/OFF control
- Relay ON/OFF control
- Local network operation

## Hardware

- ESP32 Development Board
- LED
- Relay Module
- Breadboard
- Jumper Wires

## Pin Configuration

| Component | ESP32 GPIO |
|---|---:|
| LED | GPIO 13 |
| Relay | GPIO 12 |

## How It Works

The ESP32 connects to a Wi-Fi network and starts an HTTP web server on port 80.

After connecting, the ESP32 provides a web interface that allows the user to control the connected LED and relay through a web browser using the ESP32's local IP address.

## Technologies

- ESP32
- Arduino / C++
- Wi-Fi
- HTTP
- Web Server
- GPIO
- Embedded Systems

## Project Demo

The system was tested using a smartphone connected to the same Wi-Fi network as the ESP32.

## Author

Ali Ahmadi
