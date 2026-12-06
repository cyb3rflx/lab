#include <stdio.h>
#include <string.h>


int main(void)
{
    struct carModel
    {
        char number[5];
        int power;
        int maxspeed;
        short weight;
    };

    struct carModel testdata;
    
    struct carModel *pData;

    pData = &testdata;

    strcpy(pData->number, "0001");
    pData->power = 360;
    pData->maxspeed = 270;
    pData->weight = 1570;


    printf("=== Test Model Value ===\n");
    printf("Number: %s\n", testdata.number);
    printf("Power: %d\n", testdata.power);
    printf("MaxSpeed: %d\n", testdata.maxspeed);
    printf("Weight: %d\n", testdata.weight);



    
    
}