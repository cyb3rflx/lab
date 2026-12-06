#include <stdio.h>

int main(void)
{
    char msg[] = "How are you?";
    char const *pmsg1 = "Hello";

    printf("Message: %s\n", msg);
    printf("Message 1: %s\n", pmsg1);

    printf("Memory: %p\n", msg);
    printf("Memory: %p\n", pmsg1);

    printf("First charakter: %c\n", *msg);
    printf("First charakter: %c\n", *pmsg1);

}