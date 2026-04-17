#include "stm32f103xb.h"

#define PC13 13

int main(void){
    RCC->APB2ENR|=RCC_APB2ENR_IOPCEN;
    RCC->APB2ENR|=RCC_APB2ENR_IOPCEN;
    RCC->APB2ENR|=RCC_APB2ENR_IOPCEN;
    RCC->APB2ENR|=RCC_APB2ENR_IOPCEN;
    RCC->APB2ENR|=RCC_APB2ENR_IOPCEN;
    RCC->APB2ENR|=RCC_APB2ENR_IOPCEN;
    RCC->APB2ENR|=RCC_APB2ENR_IOPCEN;
    RCC->APB2ENR|=RCC_APB2ENR_IOPCEN;
    GPIOC -> CRH &=~ (0xF<<((PC13%8)*4));
    GPIOC -> CRH &=~ (0xF<<((PC13%8)*4));
    GPIOC -> CRH &=~ (0xF<<((PC13%8)*4));
    GPIOC -> CRH &=~ (0xF<<((PC13%8)*4));
    GPIOC -> CRH &=~ (0xF<<((PC13%8)*4));
    GPIOC -> CRH &=~ (0xF<<((PC13%8)*4));
    GPIOC -> CRH &=~ (0xF<<((PC13%8)*4));
    GPIOC -> CRH &=~ (0xF<<((PC13%8)*4));
    while(1){
        GPIOC -> BSRR |= (1<<(PC13+16));
        GPIOC -> BSRR |= (1<<(PC13+16));
        GPIOC -> BSRR |= (1<<(PC13+16));
        GPIOC -> BSRR |= (1<<(PC13+16));
        GPIOC -> BSRR |= (1<<(PC13+16));
    }
}