#include <stdio.h>
#include <conio.h>
#include <dos.h>
#include <graphics.h>

void draw_circle(int xc, int yc, int r);
void symmetry(int x, int y, int xc, int yc);

int main()
{
    int xc, yc, r;
    int gd = DETECT, gm;

    initgraph(&gd, &gm, "C:\\TurboC3\\BGI");

    printf("Enter the center of the circle:\n");
    printf("Xc =");
    scanf("%d", &xc);
    printf("Yc =");
    scanf("%d", &yc);
    printf("Enter the radius of the circle :");
    scanf("%d", &r);

    draw_circle(xc, yc, r);

    getch();
    closegraph();
    return 0;
}

void draw_circle(int xc, int yc, int r)
{
    int x = 0, y = r;
    int p = 1 - r;              /* initial decision parameter */

    symmetry(x, y, xc, yc);

    while (x < y)
    {
        if (p < 0)
            p += 2 * x + 3;
        else
        {
            p += 2 * (x - y) + 5;
            y--;
        }
        x++;
        symmetry(x, y, xc, yc);
        delay(50);
    }
}

/* plot the point in all eight octants */
void symmetry(int x, int y, int xc, int yc)
{
    putpixel(xc + x, yc - y, WHITE);
    putpixel(xc + y, yc - x, WHITE);
    putpixel(xc + y, yc + x, WHITE);
    putpixel(xc + x, yc + y, WHITE);
    putpixel(xc - x, yc + y, WHITE);
    putpixel(xc - y, yc + x, WHITE);
    putpixel(xc - y, yc - x, WHITE);
    putpixel(xc - x, yc - y, WHITE);
}