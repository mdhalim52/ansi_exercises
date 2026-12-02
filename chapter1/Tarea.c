#include<stdio.h>
#include<math.h>
int main()
{
    float a, b, c, S, A;
    printf("Enter the value of a, b, c: ");
    scanf("%f %f %f", &a, &b, &c);

    S = (a + b + c) / 2;
    A = sqrt(S*(S - a)*(S - b)*(S - c));

    printf("Area of triangle: %.2f", A);
    return 0;
}