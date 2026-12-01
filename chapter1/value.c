#include <stdio.h>

int main()
{
    int a = 250, b = 85, c = 25;
    float x;

    if (b - c != 0)
    {
        x = (float)a / (b - c);
        printf("%.2f, it is a positive value\n", x);
    }
    else
    {
        printf("Division is undefined.\n");
    }

    a = 300, b = 70, c = 70;

    if (b - c != 0)
    {
        x = (float)a / (b - c);
        printf("%.2f\n", x);
    }
    else
    {
        printf("Division is undefined.\n");
    }

    return 0;
}