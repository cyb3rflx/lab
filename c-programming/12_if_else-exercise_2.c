#include <stdio.h>
#include <stdint.h>

int main()
{
    float number_a;
    float number_b;

    printf("Number One: ");
    if(scanf("%f", &number_a) == 0)
    {
        printf("Wrong input format.\n");
        return 0;
    }
    printf("Number Two: ");
    if(scanf("%f", &number_b) == 0)
    {
        printf("Wrong input format\n");
        return 0;
    }


    int num_a = number_a;
    int num_b = number_b; 

    if((num_a != number_a) || (num_b != number_b))
    {
        printf("Important only the integer parts where compared!!\n");
    }

    if(num_a == num_b)
    {
        printf("Both numbers are equal\n");
    }else {
        if(num_a > num_b)
        {
            printf("%d is bigger\n", num_a);
        }else {
            printf("%d is bigger\n", num_b);
        }
    }

}