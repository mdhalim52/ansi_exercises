#include<stdio.h>
int main()
{
    float rice_price, sugar_price;
    printf("Enter the price of rice per kg: ");
    scanf("%f", &rice_price);\
    printf("Enter the price of sugar per kg: ");
    scanf("%f", &sugar_price);

    printf("\n***LIST OF ITEMS***\n");
    printf("Item\tPrice\n");
    printf("Rice\tRs %.3f\n", rice_price);
    printf("Sugar\tRs %.3f", sugar_price);
    return 0;
}