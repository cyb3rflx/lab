#include <stdio.h>
#include <stdint.h>


int main(void)
{
    struct CarModel
    {
        unsigned int carNumber;
        uint32_t carPrice;
        uint16_t carMaxSpeed;
        float carWeight;
    };

    struct CarModel CarBMW = {.carNumber=2021,.carPrice=15000,.carMaxSpeed=220,.carWeight=1330};
    struct CarModel CarTest = {.carNumber=4031,.carPrice=35000,.carMaxSpeed=160,.carWeight=1900.36};

    printf("BMW Number: %u\n", CarBMW.carNumber);
    printf("BMW Price: %u\n", CarBMW.carPrice);
    printf("BMW MaxSpeed: %u\n", CarBMW.carMaxSpeed);
    printf("BMW Weight: %0.2f\n", CarBMW.carWeight);

    printf("Test Number: %u\n", CarTest.carNumber);
    printf("Test Price: %u\n", CarTest.carPrice);
    printf("Test MaxSpeed: %u\n", CarTest.carMaxSpeed);
    printf("Test Weight: %0.2f\n", CarTest.carWeight);
    
    
}