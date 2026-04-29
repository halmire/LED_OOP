#include "LED.h" // 包含对应的头文件

void LED_Init(LED_T* led) {
    // 初始化 GPIO 引脚为输出模式
    HAL_GPIO_WritePin(led->port, led->pin, led->state ? GPIO_PIN_SET : GPIO_PIN_RESET); // 关闭 LED
}

void LED_On(LED_T* led) {
    HAL_GPIO_WritePin(led->port, led->pin, GPIO_PIN_SET); // 点亮 LED
    led->state = true; // 更新状态
}

void LED_Off(LED_T* led) {
    HAL_GPIO_WritePin(led->port, led->pin, GPIO_PIN_RESET); // 关闭 LED
    led->state = false; // 更新状态
}

