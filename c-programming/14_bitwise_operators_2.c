#include <stdio.h>


int main(void)
{
    int number;
    printf("Bitte gebe eine Nummer ein: ");
    scanf("%d", &number);

    if(number & 1)
    {
        printf("Die Zahl %d ist ungerade.\n", number);
    }else {
        printf("Die Zahl %d ist gerade.\n", number);
    }
}