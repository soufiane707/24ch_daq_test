/**
  ******************************************************************************
  * @file    ads1278.h
  * @author  Soufiane Maarouf
  * @brief   Header file of ads1278 driver.
  ******************************************************************************
  * @attention
  *
  * Copyright (c) 2026 OCP Maintenance Solutions SARL.
  * All rights reserved.
  *
  * This software is licensed under terms that can be found in the LICENSE file
  * in the root directory of this software component.
  * If no LICENSE file comes with this software, it is provided AS-IS.
  *
  ******************************************************************************
  */

#ifndef ADS1278_H
#define ADS1278_H

#include "stm32h7xx_hal.h"
#include "stm32h7xx_ll_gpio.h"
#include <stdint.h>
#include <stdbool.h>

/* ================= ENUMS ================= */

typedef enum {
    ADS1278_MODE_HIGH_RES,
    ADS1278_MODE_HIGH_SPEED = 0,
    ADS1278_MODE_LOW_POWER,
    ADS1278_MODE_LOW_SPEED
} ADS1278_Mode;

typedef enum {
	ADS1278_FORMAT_TDM_FIXED=0,
	ADS1278_FORMAT_SPI ,
    ADS1278_FORMAT_TDM_DYNAMIC

} ADS1278_Format;

/* ================= GPIO STRUCT ================= */

typedef struct {
    GPIO_TypeDef *port;
    uint32_t pin;
} ADS1278_GPIO;

/* ================= DEVICE CONFIG ================= */

typedef struct {

    /* Control pins */
    ADS1278_GPIO mode0;
    ADS1278_GPIO mode1;

    ADS1278_GPIO format0;
    ADS1278_GPIO format1;
    ADS1278_GPIO format2;

    ADS1278_GPIO clkdiv;

    /* Optional SYNC pin */
    ADS1278_GPIO *sync;   // NULL if unused

    /* I2C for PWDN expander */
    I2C_HandleTypeDef *hi2c;
    uint8_t ioexpander_addr;
    uint8_t pwdn_state;

} ADS1278_Handle;

/* ================= ================= */

void ADS1278_Init(ADS1278_Handle *dev);

void ADS1278_SetModeFormat(
    ADS1278_Handle *dev,
    ADS1278_Mode mode,
    ADS1278_Format format,
    bool clkdiv_enable
);

void ADS1278_SetPWDN_All(ADS1278_Handle *dev, uint8_t value);

void ADS1278_SyncPulse(ADS1278_Handle *dev);

void ADS1278_SetPWDN_Channel(
    ADS1278_Handle *dev,
    uint8_t channel,
    bool enable
);
#endif
