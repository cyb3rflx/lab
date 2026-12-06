#define RCC (*(volatile unsigned int*)0x40023830)
#define GPIOD_MOD (*(volatile unsigned int*)0x40020C00)
#define GPIOA_MOD (*(volatile unsigned int *)0x40020000)
#define GPIO_LED (*(volatile unsigned int*)0x40020C14)
#define GPIO_PA0 (*(volatile unsigned int*)0x40020010)


int main(void)
{
    //RCC for GPIOA ON
    RCC = RCC | (1U << 0);

    //RCC for GPIOD ON
    RCC = RCC | (1U << 3);

    //GPIOD Mode Register reset
    GPIOD_MOD = GPIOD_MOD & ~(0x3U << 24);
    GPIOD_MOD = GPIOD_MOD & ~(0x3U << 26);
    GPIOD_MOD = GPIOD_MOD & ~(0x3U << 28);
    GPIOD_MOD = GPIOD_MOD & ~(0x3U << 30);

    //GPIOPD Mode Register set value
    GPIOD_MOD = GPIOD_MOD | (0x1U << 24);
    GPIOD_MOD = GPIOD_MOD | (0x1U << 26);
    GPIOD_MOD = GPIOD_MOD | (0x1U << 28);
    GPIOD_MOD = GPIOD_MOD | (0x1U << 30);


    //GPIOA Mode Register reset (value is default reset value)
    GPIOA_MOD = GPIOA_MOD & ~(0x3U << 0);
    

    

    while(1)
    {
        if(GPIO_PA0 & (1U << 0))
        {
            GPIO_LED = GPIO_LED | (1U << 12); //GREEN
            GPIO_LED = GPIO_LED | (1U << 13); //ORANGE
            GPIO_LED = GPIO_LED | (1U << 14); //RED
            GPIO_LED = GPIO_LED | (1U << 15); //BLUE
        }else {
            GPIO_LED = GPIO_LED & ~(1U << 12); //GREEN
            GPIO_LED = GPIO_LED & ~(1U << 13); //ORANGE
            GPIO_LED = GPIO_LED & ~(1U << 14); //RED
            GPIO_LED = GPIO_LED & ~(1U << 15); //BLUE
        }
    }

}