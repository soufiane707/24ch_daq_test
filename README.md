# 24-Channel 24-Bit Vibration DAQ

High-resolution data acquisition system built around STM32H7, designed for precision vibration sensing.

---

## Overview

- **24 simultaneous channels**
- **24-bit resolution**
- **3 × ADS1278 ADCs**
- **25.6 kSPS per channel**
- **STM32H7 MCU**
- **External SDRAM**
- **USB 2.0 High-Speed (USB-C)**

---

## Repository Structure

This repository is organized into two main development approaches:

- **non_rtos/** — bare-metal validation and peripheral testing  
- **rtos/** — system integration using **FreeRTOS**

Each approach contains modular test blocks used to validate the system step-by-step.

---

## Test Modules

<p align="center">
  <img src="./docs/images/front.png" width="85%">
</p>

The project is divided into **five main validation parts**:

- ADC acquisition  
- I2C communication  
- JTAG / debugging interface  
- QSPI memory interface  
- UART communication  
- USB (DFU and high-speed data)  
- SDRAM interface  

Each module is implemented independently for controlled bring-up and verification.

---

## Hardware

<p align="center">
  <img src="./docs/images/front.png" width="85%">
</p>

---

### Bottom Layer

<p align="center">
  <img src="./docs/images/back.png" width="85%">
</p>

---

### USB-C & Power Section

<p align="center">
  <img src="./docs/images/usb2.png" width="85%">
</p>

---

## Design Notes

- Synchronized multi-ADC sampling  
- Dedicated analog and digital domains  
- High-speed routing considerations (USB HS, SDRAM)  
- Modular validation strategy  

---

## Status

Hardware design and firmware validation in progress.

---

## License

MIT
