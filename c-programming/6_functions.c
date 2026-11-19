#include <stdio.h>

void function_add_numbers(int a, int b, int c);
int function_return(int a, int b, int c);

int main()
{
    function_add_numbers(2,3,4);
    int returnValue = function_return(10,20,30);
    printf("Return Value: %d\n", returnValue);
    return 0;
}

void function_add_numbers(int a, int b, int c)
{
    int sum = a+b+c;
    printf("Summe: %d\n", sum);
}

int function_return(int a, int b, int c)
{
    int sum = a+b+c;
    return sum;
}