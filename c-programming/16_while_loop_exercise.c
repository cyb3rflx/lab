//Print only even numbers and count the numbers

#include <stdio.h>

int main(void)
{
    int number;
    int end_number;
    int count = 0;
    
    printf("Enter start and end number: ");
    scanf("%d %d",&number, &end_number);

    while(number <= end_number)
    {
        if(number & 1)
        {
            number++;
        }else {
            printf("%d\t", number);
            number++;
            count++;
        }  
    }

    printf("\nTotal numbers of even numbers: %d\n", count);
}