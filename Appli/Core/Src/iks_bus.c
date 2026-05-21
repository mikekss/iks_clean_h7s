/*
 * iks_bus.c
 *
 *  Created on: 20 мая 2026 г.
 *      Author: Mike
 */

#include "iks_bus.h"
#include "main.h"

// Явно говорим линкеру, что эта переменная создана Кубом где-то в main.c
extern I2C_HandleTypeDef hi2c1;

int32_t IKS_I2C_Init(void) {
    return 0;
}

int32_t IKS_I2C_DeInit(void) {
    return 0;
}

int32_t IKS_I2C_WriteReg(uint16_t Addr, uint16_t Reg, uint8_t *pData, uint16_t Length)
{
    if (HAL_I2C_Mem_Write(&hi2c1, Addr, Reg, I2C_MEMADD_SIZE_8BIT, pData, Length, 1000) == HAL_OK) {
        return 0;
    }
    return -1;
}

int32_t IKS_I2C_ReadReg(uint16_t Addr, uint16_t Reg, uint8_t *pData, uint16_t Length)
{
    if (HAL_I2C_Mem_Read(&hi2c1, Addr, Reg, I2C_MEMADD_SIZE_8BIT, pData, Length, 1000) == HAL_OK) {
        return 0;
    }
    return -1;
}

// Обёртка для GetTick
int32_t IKS_GetTick(void) {
    return (int32_t)HAL_GetTick();
}
