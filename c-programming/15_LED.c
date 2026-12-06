#define RCC (*(unsigned int*)0x40023830)
#define GPIO_MOD (*(unsigned int*)0x40020C00)
#define GPIO_LED_GREEN (*(unsigned int*)0x40020C14)

int main(void)
{
    RCC = RCC | (1U << 3);
    GPIO_MOD = GPIO_MOD & ~(0x3U << 24);
    GPIO_MOD = GPIO_MOD | (0x1U << 24);

    GPIO_LED_GREEN = GPIO_LED_GREEN | (1U << 12);
    
    while (1)
    {
        
    }
    


}