# PHOTORESISTOR

[![Arduino](https://img.shields.io/badge/Arduino-UNO%20R4%20WiFi-404258?style=for-the-badge&logo=arduino&logoColor=white)](https://www.arduino.cc/)
[![C++](https://img.shields.io/badge/C%2B%2B-Arduino%20Sketch-474E68?style=for-the-badge&logo=cplusplus&logoColor=white)](https://isocpp.org/)
[![Sensor](https://img.shields.io/badge/Input-LDR%20Photoresistor-50577A?style=for-the-badge)](PHOTORESISTOR/PHOTORESISTOR.ino)
[![License: MIT](https://img.shields.io/badge/License-MIT-6B728E?style=for-the-badge)](LICENSE)

> **Ambient-light-sensing Arduino sketch that reads an LDR on `A5`, logs light conditions over serial, and drives two LEDs on digital pins `12` and `8`.**

---

## Overview

`PHOTORESISTOR.ino` samples an analog voltage divider built with a photoresistor (LDR) on pin `A5` every second. Depending on the measured reading, the sketch prints a status label to the Serial Monitor at `9600` baud and activates zero, one, or two LEDs as ambient light decreases.

* **Author:** Bludylan Cyrus A. Pizarra (`BCP`)
* **Compiled:** November 22, 2026
* **Program ID:** `[PEMBEDS] PIZARRA_PHOORESISTOR`

---

## Hardware Setup

![LDR voltage divider and dual blue LEDs wired to an Arduino UNO R4 WiFi](assets/circuit.jpg)

The breadboard build on the **Arduino UNO R4 WiFi** connects the LDR voltage divider to `A5` and two blue LEDs with current-limiting resistors to digital pins `12` and `8`.

| Component | Pin | Role |
| :--- | :--- | :--- |
| Photoresistor (LDR) divider (`LDRpin`) | `A5` | Reads ambient light level (`0-1023` analog value) |
| Primary LED (`ledPin1`) | Digital pin `12` | Turns on during average light and darkness |
| Secondary LED (`ledPin2`) | Digital pin `8` | Turns on together with `ledPin1` in darkness |
| Power rails | `5V` and `GND` | Powers the LDR divider and breadboard ground bus |
| Serial monitor | USB (`9600` baud) | Prints raw `LDRValue` and status text every `1000` ms |

---

## Light Threshold Behavior

| `LDRValue` Range | Condition Checked | Serial Status Message | LED 1 (Pin `12`) | LED 2 (Pin `8`) |
| :--- | :--- | :--- | :--- | :--- |
| `451` or above | `LDRValue > 450` | `It is quite light` | `LOW` (Off) | `LOW` (Off) |
| `230` to `450` | `LDRValue > 229` | `It is average light` | `HIGH` (On) | `LOW` (Off) |
| `229` or below | `else` | `It is pretty dark` | `HIGH` (On) | `HIGH` (On) |

---

## Repository Structure

```text
PHOTORESISTOR/
├── PHOTORESISTOR/
│   └── PHOTORESISTOR.ino    # Arduino sketch source code
├── assets/
│   └── circuit.jpg          # Breadboard hardware build photo
├── .gitignore
├── LICENSE
└── README.md
```

---

## Running the Sketch

1. Open [PHOTORESISTOR/PHOTORESISTOR.ino](PHOTORESISTOR/PHOTORESISTOR.ino) in the Arduino IDE.
2. Select your board (**Arduino UNO R4 WiFi**) and serial port.
3. Connect the LDR voltage divider output to `A5` and the two LEDs (with series resistors) to pins `12` and `8`.
4. Upload the sketch and open the Serial Monitor at `9600` baud to watch `LDRValue` and the lighting status update every `1000` ms.

---

## License

This project is released under the [MIT License](LICENSE).
