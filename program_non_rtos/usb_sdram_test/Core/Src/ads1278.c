/**
  ******************************************************************************
  * @file    ads1278.h
  * @author  Soufiane Maarouf
  * @brief   Source file of ads1278 driver.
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
#include "ads1278.h"

/* ================= internal ================= */

static void set_pin(ADS1278_GPIO *gpio, uint8_t state)
{
    if (state)
        LL_GPIO_SetOutputPin(gpio->port, gpio->pin);
    else
        LL_GPIO_ResetOutputPin(gpio->port, gpio->pin);
}

/* ================= INITIALISATION ================= */

void ADS1278_Init(ADS1278_Handle *dev)
{
    dev->pwdn_state = 0xFF; // all ON (PWDN high)

    ADS1278_SetModeFormat(dev,
                          ADS1278_MODE_HIGH_RES,
                          ADS1278_FORMAT_TDM_FIXED,
                          true);

    ADS1278_SetPWDN_All(dev, dev->pwdn_state);
}


/* ================= MODE + FORMAT ================= */

void ADS1278_SetModeFormat(
    ADS1278_Handle *dev,
    ADS1278_Mode mode,
    ADS1278_Format format,
    bool clkdiv_enable)
{
    /* MODE (2 bits) */
    set_pin(&dev->mode0, (mode >> 0) & 0x1);
    set_pin(&dev->mode1, (mode >> 1) & 0x1);

    /* FORMAT (3 bits) */
    set_pin(&dev->format0, (format >> 0) & 0x1);
    set_pin(&dev->format1, (format >> 1) & 0x1);
    set_pin(&dev->format2, (format >> 2) & 0x1);

    /* CLKDIV */
    set_pin(&dev->clkdiv, clkdiv_enable ? 1 : 0);
}

/* ================= PWDN (PCF8574) ================= */

void ADS1278_SetPWDN_All(ADS1278_Handle *dev, uint8_t value)
{
    /* PCF8574: 1 = HIGH, 0 = LOW */
    HAL_I2C_Master_Transmit(
        dev->hi2c,
        dev->ioexpander_addr << 1,
        &value,
        1,
        HAL_MAX_DELAY
    );
}

/* ================= SYNC ================= */

void ADS1278_SyncPulse(ADS1278_Handle *dev)
{
    if (dev->sync == NULL)
        return;

    /* Pull low */
    set_pin(dev->sync, 0);

    /* Small delay (adjust if needed) */
    for (volatile int i = 0; i < 1000; i++);

    /* Back high */
    set_pin(dev->sync, 1);
}
//////////////pwdn per channel////soufiane


void ADS1278_SetPWDN_Channel(
    ADS1278_Handle *dev,
    uint8_t channel,
    bool enable)
{
    if (channel > 7)
        return; // invalid

    if (enable)
        dev->pwdn_state |= (1 << channel);   // set bit
    else
        dev->pwdn_state &= ~(1 << channel);  // clear bit

    HAL_I2C_Master_Transmit(
        dev->hi2c,
        dev->ioexpander_addr << 1,
        &dev->pwdn_state,
        1,
        HAL_MAX_DELAY
    );
}
