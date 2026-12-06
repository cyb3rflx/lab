#define RCC (*(unsigned int*)0x40023830)
#define GPIO_MOD (*(unsigned int*)0x40020C00)
#define GPIO_LED (*(unsigned int*)0x40020C14)

int main(void)
{
    RCC = RCC | (1U << 3);
    GPIO_MOD = GPIO_MOD & ~(0x3U << 24);
    GPIO_MOD = GPIO_MOD & ~(0x3U << 26);
    GPIO_MOD = GPIO_MOD & ~(0x3U << 28);
    GPIO_MOD = GPIO_MOD & ~(0x3U << 30);
    GPIO_MOD = GPIO_MOD | (0x1U << 24);
    GPIO_MOD = GPIO_MOD | (0x1U << 26);
    GPIO_MOD = GPIO_MOD | (0x1U << 28);
    GPIO_MOD = GPIO_MOD | (0x1U << 30);

    while(1)
    {
        GPIO_LED = GPIO_LED ^ (1U << 12); //GREEN
        GPIO_LED = GPIO_LED ^ (1U << 13); //ORANGE
        GPIO_LED = GPIO_LED ^ (1U << 14); //RED
        GPIO_LED = GPIO_LED ^ (1U << 15); //BLUE

        for(volatile int x = 0; x <= 5000000; x++)
        {

        }
        
    }

}