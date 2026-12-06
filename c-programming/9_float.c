#include <stdio.h>

int main()
{
    float number = 10.74837438434;
    printf("Number: %0.2f\n", number);
    printf("Number: %0.2e\n", number);

    double chargeE = -1.60217662e-19;
    printf("chargeE: %0.8lf\n", chargeE);
    printf("chargeE: %0.8le\n", chargeE);

}

