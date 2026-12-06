#include <stdio.h>

int main()
{
    char number = 100;
    char *pNumber = &number;

    printf("Address of variable: %p\n", pNumber);

    char number_read = *pNumber;
    printf("Data of variable: %d\n", number_read);

    *pNumber = 65;
    printf("Value number variable: %d\n", number);
}