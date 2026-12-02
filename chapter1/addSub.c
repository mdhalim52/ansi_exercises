#include<stdio.h>
#include<math.h>
int add(int x, int y);
int sub(int x, int y);
int main()
{
    int x = 20, y = 10;

    int sum = add(x, y);
    printf("Sum: %d\n", sum);
    int subs = sub(x, y);
    printf("Subs: %d", subs);

    return 0;
}

int add(int x, int y)
{
    return x + y;
}

int sub(int x, int y)
{
    return x - y;
}