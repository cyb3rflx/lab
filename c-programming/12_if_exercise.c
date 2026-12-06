#include <stdio.h>
#include <stdint.h>

int main()
{
    uint8_t age;
    printf("Bitte gebe dein Alter an: ");
    scanf("%hhu", &age);

    if(age >= 18)
    {
        printf("Zutritt erlaubt\n");
    }
    else
    {
        printf("Zutritt verboten\n");
    }

}