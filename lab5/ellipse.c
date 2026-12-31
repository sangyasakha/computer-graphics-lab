/* Experiment 4: Midpoint Ellipse Generation Algorithm (Turbo C) */
#include<stdio.h>
#include<conio.h>
#include<graphics.h>
#include<dos.h>

int xc,yc,x,y;

void disp()
{
    delay(50);
    putpixel(xc+x,yc+y,10);
    putpixel(xc-x,yc+y,10);
    putpixel(xc+x,yc-y,10);
    putpixel(xc-x,yc-y,10);
}

void main()
{
    int gd=DETECT,gm;
    int rx,ry;
    float rx2,ry2,p1,p2;

    clrscr();
    initgraph(&gd,&gm,"C:\\TurboC3\\BGI");
    printf("Enter the center point :");
    scanf("%d%d",&xc,&yc);
    printf("Enter the value for Rx and Ry :");
    scanf("%d%d",&rx,&ry);

    rx2=(float)rx*rx;
    ry2=(float)ry*ry;
    x=0;
    y=ry;
    disp();

    /* Region 1: slope magnitude < 1 */
    p1=ry2-rx2*ry+rx2/4;
    while(ry2*x < rx2*y)
    {
        x++;
        if(p1<0)
            p1=p1+2*ry2*x+ry2;
        else
        {
            y--;
            p1=p1+2*ry2*x-2*rx2*y+ry2;
        }
        disp();
    }

    /* Region 2: slope magnitude >= 1 */
    p2=ry2*(x+0.5)*(x+0.5)+rx2*(y-1.0)*(y-1.0)-rx2*ry2;
    while(y>0)
    {
        y--;
        if(p2>0)
            p2=p2-2*rx2*y+rx2;
        else
        {
            x++;
            p2=p2+2*ry2*x-2*rx2*y+rx2;
        }
        disp();
    }

    getch();
    closegraph();
}