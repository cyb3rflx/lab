#include <stdio.h>
#include <stdint.h>


int main(void)
{
    uint8_t a, b;
    printf("Zahl eins: ");
    scanf("%hhu", &a);
    printf("Zahl zwei: ");
    scanf("%hhu", &b);

    
    printf("Ergebniss:\n");
    printf("and: %u\n", (a&b));
    printf("or: %u\n", (a|b));
    printf("exclusive or: %u\n", (a^b));
    printf("not a: %u\n", (uint8_t) ~a);
    printf("not b: %u\n", (uint8_t) ~b);

    return 0;
}