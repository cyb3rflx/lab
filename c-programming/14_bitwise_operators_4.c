#include <stdio.h>

int main(void)
{
    int number;
    printf("Bitte gebe eine Nummer an: ");
    scanf("%d", &number);

    //number = number & 0x8F;
    number = number & ~(1U << 4);
    number = number & ~(1U << 5);
    number = number & ~(1U << 6);

    printf("Neue Nummer: %d\n", number);
    return 0;
}