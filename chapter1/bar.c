#include<graphics.h>
int main()
{
    int gd = DETECT, gm;

    initgraph(&gd, &gm, "");

    setcolor(WHITE);
    setfillstyle(SOLID_FILL, BLUE);

    bar3d(100, 100, 250, 200, 50, 1);

    getch();
    closegraph();

    return 0;
}
