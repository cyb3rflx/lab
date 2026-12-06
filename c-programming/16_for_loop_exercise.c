#include <stdio.h>

int main(void)
{
    int pyramid_height;
    int pyramid = 1;

    printf("Enter the pyramid height: ");
    scanf("%d", &pyramid_height);

    for(;pyramid <= pyramid_height; pyramid++)
    {
        for(int x=pyramid;x > 0 ;x--)
        {
            printf("%d\t", x);
        }
        printf("\n");
    }

    return 0;
}