#include <stdio.h>
#include <stdio.h>

int main()
{
    float income;
    float tax;

    printf("Enter your total income: ");
    scanf("%f", &income);

    if(income <= 9525)
    {
        printf("Payable Tax is: 0$\n");
    }else if(income <= 38700)
    {
        tax = (income / 100) * 12;
        printf("Payable Tax is: %0.2f$\n", tax);
    }else if(income <= 82500)
    {
        tax = (income / 100) * 22;
        printf("Payable Tax is: %0.2f$\n", tax);
    }else
    {
        tax = ((income / 100) * 32) + 1000;
        printf("Payable Tax is: %0.2f$\n", tax);
    }
    
    
}