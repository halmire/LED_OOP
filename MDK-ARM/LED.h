#ifndef __LED_H  // 1. 防止头文件被重复包含（非常重要！）
#define __LED_H

#include "main.h" // 包含 STM32 的 HAL 库头文件
#include <stdbool.h>       // 为了使用 bool 类型

typedef struct {
    GPIO_TypeDef* port; // LED 所连接的 GPIO 端口
    uint16_t pin;     
    bool state;  // LED 所连接的 GPIO 引脚
} LED_T;

void LED_Init(LED_T* led); // LED 初始化函数
void LED_On(LED_T* led);   // 点亮 LED 函数
void LED_Off(LED_T* led);


#endif // __LED_H

