#include<stdio.h>
#include<math.h>
int main()
{
    int n;
    float sum = 0;
    printf("Enter n: ");
    scanf("%d", &n);  //1 + 1/2 + 1/3 + 1/4 + ... + 1/n

    for (int i = 1; i <= n; i++)
    {
        sum += (1.0 / i);
    }
    
    printf("Sum: %.2f", sum);
    return 0;
}