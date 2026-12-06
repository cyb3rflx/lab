#include <stdio.h>

int main()
{
    int number = 32;
    int *number_memory = &number;

    int value_address = *number_memory;

    printf("Memory: %p\n", number_memory);
    printf("Value of Address: %d\n", value_address);

    *number_memory = 35;
    value_address = *number_memory;
    printf("New value of number: %d\n", value_address);
}