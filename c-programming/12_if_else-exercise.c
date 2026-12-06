#include <stdio.h>
#include <stdint.h>

int main()
{
    int number_a;
    int number_b;

    printf("Number One: ");
    scanf("%d", &number_a);
    printf("Number Two: ");
    scanf("%d", &number_b);

    if(number_a == number_b)
    {
        printf("Both numbers are equal\n");
    }else {
        if(number_a > number_b)
        {
            printf("%d is bigger\n", number_a);
        }else {
            printf("%d is bigger\n", number_b);
        }
    }

}