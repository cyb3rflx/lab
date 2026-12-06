#include <stdio.h>

int main()
{
    char char1, char2, char3, char4, char5, char6;

    printf("Enter 6 Characters: ");
    scanf("%c %c %c %c %c %c", &char1, &char2, &char3, &char4, &char5, &char6);

    printf("ASCII Codes: %d, %d, %d, %d, %d, %d\n", char1, char2, char3, char4, char5, char6);
    printf("Press Enter to End the application\n");
    getchar();

}