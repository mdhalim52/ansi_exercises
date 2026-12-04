#include<stdio.h>
#include<math.h>
int main()
{
    int x1, x2, y1, y2;
    printf("Enter the value of x1, y1, and x2, y2: ");
    scanf("%d %d %d %d", &x1, &y1, &x2, &y2);

    float D = sqrt(pow((x1 - x2), 2) + pow((y1 - y2), 2));

    printf("Distance: %.2f", D);
    return 0;
}