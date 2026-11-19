#include <stdio.h>

int main()
{
    unsigned char distance_a2b = 160;
    unsigned char distance_b2c = 40;
    unsigned char distance_a2c = distance_a2b + distance_b2c;

    printf("Distanz von Punkt A2C = %u\n", distance_a2c);
}