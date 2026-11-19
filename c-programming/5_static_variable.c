#include <stdio.h>

void test(void);

int main()
{
    test();
    test();
    test();
}

void test(void)
{
    static int test_Number =  0;

    test_Number = test_Number + 1;
    printf("test_Number: %d\n",test_Number);
}

