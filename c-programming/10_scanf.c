#include <stdio.h>

int main()
{
    int number_1;
    int number_2;
    int number_3;

    printf("Gebe Nummer 1 ein: ");
    scanf("%d",&number_1);
    printf("Gebe Nummer 2 ein: ");
    scanf("%d",&number_2);
    printf("Gebe Nummer 3 ein: ");
    scanf("%d",&number_3);
    
    float number_durchschnitt = (number_1 + number_2 + number_3) / 3;

    
    printf("Durchschnitt der Nummern: %f\n", number_durchschnitt);

    getchar();
}