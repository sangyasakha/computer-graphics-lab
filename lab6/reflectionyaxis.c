#include <stdio.h>
#include <conio.h>
#include <graphics.h>

/* draws the axes and triangle; side = 1 original, -1 reflected */
void drawPanel(int axisY, int side)
{
        int x1 = 320 + side*5;
        int x2 = 320 + side*55;

        line(160, axisY, 480, axisY);            /* x-axis */
        line(320, axisY-105, 320, axisY+105);    /* y-axis */

        line(x1, axisY-50, x2, axisY-50);
        line(x2, axisY-50, x2, axisY-100);
        line(x2, axisY-100, x1, axisY-50);
}

void main()
{
        int gd = DETECT, gm;
        initgraph(&gd, &gm, "C:\\TurboC3\\BGI");

        outtextxy(160, 5, "Object before reflection:");
        drawPanel(125, 1);

        outtextxy(160, 245, "Object after reflection about y-axis:");
        drawPanel(365, -1);

        getch();
        closegraph();
}
