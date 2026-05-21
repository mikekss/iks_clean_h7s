/*
 * iks_bus.h
 *
 *  Created on: 20 мая 2026 г.
 *      Author: Mike
 */

#ifndef IKS_BUS_H
#define IKS_BUS_H

#include <stdint.h>

int32_t IKS_I2C_Init(void);
int32_t IKS_I2C_DeInit(void);
int32_t IKS_I2C_WriteReg(uint16_t Addr, uint16_t Reg, uint8_t *pData, uint16_t Length);
int32_t IKS_I2C_ReadReg(uint16_t Addr, uint16_t Reg, uint8_t *pData, uint16_t Length);

// Добавили прототип таймера
int32_t IKS_GetTick(void);

#endif // IKS_BUS_H
