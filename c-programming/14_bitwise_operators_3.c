#include <stdio.h>

int main(void)
{
    int number;
    printf("Bitte gebe eine Nummer ein: ");
    scanf("%d",  &number);
    number = number | (1U << 4);
    number = number | (1U << 7);
    
    printf("Die neue Nummer %d\n", number);

    return 0;
}