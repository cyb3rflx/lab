#include <stdio.h>
#include <ctype.h>

#define PI 3.14159265f

int main(void)
{
    char code;
    float inhalt;

    printf("Area calculation program\n");
    printf("Circle  --> c\n");
    printf("Triangle  --> t\n");
    printf("Rectangle  --> r\n");
    printf("Square  --> s\n");
    printf("Trapezoid  --> z\n");
    printf("Enter the code here: ");

    if(scanf(" %c", &code) != 1)
    {
        return 1;
    }
    code = (char) tolower((unsigned char) code);

    switch (code)
    {
    case 'c':{
        float r;
        printf("Gebe die folgenden Werte an:\n");
        printf("r: ");
        if(scanf("%f", &r) != 1) return 1;
        if(r < 0) {printf("Keine negativen Werte.\n"); return 1;}
        inhalt = PI * (r * r);
        printf("\nDie Fläche des Circles beträgt: %0.2f\n", inhalt);
        break;
    }
        
    
    case 't':{
        float b, h;
        printf("Gebe die folgenden Werte an:\n");
        printf("b: ");
        if(scanf("%f", &b) != 1) return 1; 
        if(b < 0) {printf("Keine negativen Werte.\n"); return 1;}
        printf("height: ");
        if(scanf("%f", &h) != 1) return 1;
        if(h < 0) {printf("Keine negativen Werte.\n"); return 1;}
        inhalt = (b * h) / 2;
        printf("\nDie Fläche des Triangle beträgt: %0.2f\n", inhalt);
        break;
    }

    case 'r':{
        float l, w;
        printf("Gebe die folgenden Werte an:\n");
        printf("length: ");
        if(scanf("%f", &l) != 1) return 1;
        if(l < 0) {printf("Keine negativen Werte.\n"); return 1;}
        printf("width: ");
        if(scanf("%f", &w) != 1) return 1;
        if(w < 0) {printf("Keine negativen Werte.\n"); return 1;}
        inhalt = l * w;
        printf("\nDie Fläche des Rectangle beträgt: %0.2f\n", inhalt);
        break;
    }
    case 's':{
        float a;
        printf("Gebe die folgenden Werte an:\n");
        printf("a: ");
        if(scanf("%f", &a) != 1) return 1;
        if(a < 0) {printf("Keine negativen Werte.\n"); return 1;}
        inhalt = a * a;
        printf("\nDie Fläche des Squares beträgt: %0.2f\n", inhalt);
        break;
    }
    case 'z':{
        float a, b, h;
        printf("Gebe die folgenden Werte an:\n");
        printf("a: ");
        if(scanf("%f", &a) != 1) return 1;
        if(a < 0) {printf("Keine negativen Werte.\n"); return 1;}
        printf("b: ");
        if(scanf("%f", &b) != 1) return 1;
        if(b < 0) {printf("Keine negativen Werte.\n"); return 1;}
        printf("height: ");
        if(scanf("%f", &h) != 1) return 1;
        if(h < 0) {printf("Keine negativen Werte.\n"); return 1;}
        inhalt = ((a + b) / 2) * h;
        printf("\nDie Fläche des Trapezoid beträgt: %0.2f\n", inhalt);
        break;
    }
        
    default:
        printf("Falscher Buchstabe! Diese Option gibt es nicht.\n");
        break;
    }

    return 0;

}