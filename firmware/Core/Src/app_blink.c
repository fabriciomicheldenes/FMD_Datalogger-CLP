#include "main.h"
#include "cmsis_os.h"

#define LED_PIN        GPIO_PIN_13
#define LED_PORT       GPIOC

osTimerId_t blinkTimerHandle;

// Callback do timer CMSIS
void BlinkTimerCallback(void *argument)
{
    HAL_GPIO_TogglePin(LED_PORT, LED_PIN);
}

// Criação e inicialização do timer
void StartBlink(void)
{
    const osTimerAttr_t blinkTimer_attributes = {
        .name = "blinkTimer"
    };
    blinkTimerHandle = osTimerNew(BlinkTimerCallback, osTimerPeriodic, NULL, &blinkTimer_attributes);
    osTimerStart(blinkTimerHandle, 1000); // 500 ms
}

// Task padrão (criada pelo CubeMX)
void StartDefaultTask(void *argument)
{
    StartBlink();

    for (;;)
    {
        osDelay(1000);
    }
}
