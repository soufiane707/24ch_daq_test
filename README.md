# 24-Channel 24-Bit Vibration DAQ

High-resolution data acquisition system built around STM32H7, designed for precision vibration sensing and scalable industrial applications.

---

## Overview

- **24 simultaneous channels**
- **24-bit resolution**
- **3 × ADS1278 ADCs**
- **25.6 kSPS per channel**
- **STM32H7 high-performance MCU**
- **External SDRAM**
- **USB 2.0 High-Speed (USB-C)**

---

## Architecture

- Parallel multi-ADC front-end for deterministic sampling
- Centralized STM32H7 for data aggregation and control
- SDRAM for buffering high-throughput data streams
- USB HS interface for fast data transfer

---

## Hardware

<p align="center">
  <img src="./docs/full2.png" width="85%">
</p>

---

### Bottom Layer

<p align="center">
  <img src="./docs/back.png" width="85%">
</p>

---

### USB-C & Power Section

<p align="center">
  <img src="./docs/usb2.png" width="85%">
</p>

---

## Key Design Notes

- Synchronized sampling across all ADCs  
- Clean analog/digital separation  
- Controlled impedance routing for high-speed signals  
- Dedicated power domains for noise-sensitive sections  

---

## Status

In development — hardware design and validation phase.

---

## License

MIT
