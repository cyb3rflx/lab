#include <stdio.h>
#include <stdint.h>


int main(void)
{
    uint8_t someData[5] = {0xff, 0xff, 0xff, 0xff, 0xff};
    printf("Position 0: %x\n", someData[0]);

    someData[0] = 0xf1;

    printf("Position 0: %x\n", someData[0]);

    printf("Alle Daten im array:\n");

    for(uint8_t i = 0; i < 5; i++)
    {
        printf("%x\n", someData[i]);
    }
}