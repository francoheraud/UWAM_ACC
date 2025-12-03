/*
 * control_system.h
 *
 *  Created on: Nov 3, 2025
 *      Author: Franc
 */

#ifndef INC_CONTROL_SYSTEM_H_
#define INC_CONTROL_SYSTEM_H_

#include "can_driver.h"
#include "sensor_inputs.h"
#include "acc_config.h"


/**
 * @brief Defines PWM modes of controlling each of the 3 fans.
 */
typedef enum {
	BASE_MODE,  /**< BASE_MODE */
	ABOVE_40DEG,/**< ABOVE_40DEG */
	ABOVE_50DEG, /**< ABOVE_50DEG */
	OVERCURRENT_FAULT,
	VCU_OVERRIDE
} Ctrl_State_t;


typedef enum {
	SW_OVERCURRENT,
	SW_UNDERCURRENT
} LED_t;

typedef struct {
	Ctrl_State_t ctrl;
	LED_t led;
	float temp; // the only temp value we are using
} ACC_t;


void ACC_Control_Loop(ACC_t *acc, SensorInputs_t *si, CAN_Driver_t *can);
void CAN_TransmitAll_SensorData(SensorInputs_t *si, CAN_Driver_t *can);
void Set_SwitchEnable(ACC_t *acc, bool en);
void Toggle_Status_LEDs(ACC_t *acc);
void CAN_Transmit_PowerConsumption(ACC_t *acc, SensorInputs_t *si, CAN_Driver_t *can);
void Set_SwitchEnable(ACC_t *acc, bool en);


#endif /* INC_CONTROL_SYSTEM_H_ */
