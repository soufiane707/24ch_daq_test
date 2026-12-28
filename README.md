
<img width="4000" height="2250" alt="full" src="https://github.com/user-attachments/assets/fa2cb59c-fe3b-49ab-9a26-73cb1a93d360" />



# 24-Channel 24-Bit Vibration DAQ Designed in EasyEDA Pro

High-resolution data acquisition system built around STM32H7, designed for precision vibration sensing.

---

## Overview

- **24 simultaneous channels**
- **24-bit resolution**
- **3 × ADS1278 ADCs**
- **25.6 kSPS per channel**
- **STM32H7 MCU**
- **32MB External SDRAM**
- **USB 2.0 High-Speed (USB-C)**

---

## Hardware

<img width="1280" height="720" alt="avideo-ezgif com-video-to-gif-converter" src="https://github.com/user-attachments/assets/ba28894c-45c5-4c4d-a719-8b4ec832c20e" />


<p align="center">
  <b>Bottom Layer</b><br>
  <img src="https://github.com/user-attachments/assets/df8524f3-0ea1-486f-a8b2-297840daab64" width="900">
</p>

<p align="center">
  <b>USB-C & Power Section</b><br>
  <img src="https://github.com/user-attachments/assets/940397c8-ff71-4369-bed6-8be329689a9a" width="900">
</p>

---

## Repository Structure

- **non_rtos/** — bare-metal validation  
- **rtos/** — FreeRTOS-based integration  

---

## Test Modules

The system is validated through modular bring-up blocks:

- ADC acquisition  
- I2C communication  
- JTAG / debugging  
- QSPI interface  
- UART communication  
- USB (DFU + high-speed data)  
- SDRAM interface  

---

## Design Notes

- Synchronized multi-ADC sampling  
- Analog / digital domain separation  
- High-speed routing (USB HS, SDRAM)  
- Incremental validation strategy  

---

## Status

Hardware design and firmware validation in progress.

---

## License

© 2026 OCP Maintenance solutions S.A. All rights reserved.
Confidential and proprietary.
