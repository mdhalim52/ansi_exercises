#include<stdio.h>
int main()
{
    float distance, time, speed;
    printf("Enter the distance and time: ");
    scanf("%f %f", &distance, &time);

    speed = distance / time;

    printf("Speed: %.2f", speed);
    return 0;
}