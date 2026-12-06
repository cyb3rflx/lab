#include <stdio.h>

int main(void)
{
    int number;
    int number_end;
    int counter = 0;

    printf("Enter start and end number: ");
    scanf("%d %d", &number, &number_end);

    for(;number <= number_end;number++)
    {
        if(!(number % 2))
        {
            printf("%d\t", number);
            counter++;
        }
    }

    printf("\nTotal numbers: %d\n", counter);
}