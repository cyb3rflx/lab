#include <stdio.h>

int main()
{
    char n1,n2,n3,n4,n5,n6;

    printf("Enter 6 Characters of your choice: \n");

    n1 = getchar();
    getchar();
    n2 = getchar();
    getchar();
    n3 = getchar();
    getchar();
    n4 = getchar();
    getchar();
    n5 = getchar();
    getchar();
    n6 = getchar();

    printf("ASCII Codes: %d, %d, %d, %d, %d, %d\n", n1,n2,n3,n4,n5,n6);
}