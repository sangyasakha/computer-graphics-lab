# Experiment 4: Ellipse Generation Algorithm

## Aim
To implement the midpoint ellipse generation algorithm for an ellipse with center (xc, yc) and radii rx, ry.

## Theory
An ellipse has four-way symmetry but no eight-way symmetry. Points are calculated for one quadrant and mirrored into the other three. The quadrant is split into two regions where the slope magnitude of the curve equals 1, that is, where 2ry²x = 2rx²y.

## Algorithm
1. Input rx, ry and (xc, yc). Start at (x, y) = (0, ry).
2. Region 1 initial parameter: p1 = ry² − rx²·ry + rx²/4.
3. While 2ry²x < 2rx²y, increase x by 1.
   - If p1 < 0: p1 = p1 + 2ry²x + ry².
   - Otherwise decrease y by 1: p1 = p1 + 2ry²x − 2rx²y + ry².
4. Region 2 initial parameter: p2 = ry²(x + 1/2)² + rx²(y − 1)² − rx²·ry².
5. While y > 0, decrease y by 1.
   - If p2 > 0: p2 = p2 − 2rx²y + rx².
   - Otherwise increase x by 1: p2 = p2 + 2ry²x − 2rx²y + rx².
6. Plot (xc ± x, yc ± y) for every calculated point.

The x and y on the right side of each update are the new values.

## Program
```c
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
```

## Input
Center: (100, 200), rx = 25, ry = 45

## Output
![Ellipse output](output.png)

## Pixel Activation List
| Step | Region | (x, y) | Q1 plot | Q2 plot | Q3 plot | Q4 plot |
|---|---|---|---|---|---|---|
| 0 | 1 | (0, 45) | (100, 245) | (100, 245) | (100, 155) | (100, 155) |
| 1 | 1 | (1, 45) | (101, 245) | (99, 245) | (101, 155) | (99, 155) |
| 2 | 1 | (2, 45) | (102, 245) | (98, 245) | (102, 155) | (98, 155) |
| 3 | 1 | (3, 45) | (103, 245) | (97, 245) | (103, 155) | (97, 155) |
| 4 | 1 | (4, 44) | (104, 244) | (96, 244) | (104, 156) | (96, 156) |
| 5 | 1 | (5, 44) | (105, 244) | (95, 244) | (105, 156) | (95, 156) |
| 6 | 1 | (6, 44) | (106, 244) | (94, 244) | (106, 156) | (94, 156) |
| 7 | 1 | (7, 43) | (107, 243) | (93, 243) | (107, 157) | (93, 157) |
| 8 | 1 | (8, 43) | (108, 243) | (92, 243) | (108, 157) | (92, 157) |
| 9 | 1 | (9, 42) | (109, 242) | (91, 242) | (109, 158) | (91, 158) |
| 10 | 1 | (10, 41) | (110, 241) | (90, 241) | (110, 159) | (90, 159) |
| 11 | 1 | (11, 40) | (111, 240) | (89, 240) | (111, 160) | (89, 160) |
| 12 | 1 | (12, 39) | (112, 239) | (88, 239) | (112, 161) | (88, 161) |
| 13 | 1 | (13, 38) | (113, 238) | (87, 238) | (113, 162) | (87, 162) |
| 14 | 2 | (14, 37) | (114, 237) | (86, 237) | (114, 163) | (86, 163) |
| 15 | 2 | (15, 36) | (115, 236) | (85, 236) | (115, 164) | (85, 164) |
| 16 | 2 | (16, 35) | (116, 235) | (84, 235) | (116, 165) | (84, 165) |
| 17 | 2 | (16, 34) | (116, 234) | (84, 234) | (116, 166) | (84, 166) |
| 18 | 2 | (17, 33) | (117, 233) | (83, 233) | (117, 167) | (83, 167) |
| 19 | 2 | (18, 32) | (118, 232) | (82, 232) | (118, 168) | (82, 168) |
| 20 | 2 | (18, 31) | (118, 231) | (82, 231) | (118, 169) | (82, 169) |
| 21 | 2 | (19, 30) | (119, 230) | (81, 230) | (119, 170) | (81, 170) |
| 22 | 2 | (19, 29) | (119, 229) | (81, 229) | (119, 171) | (81, 171) |
| 23 | 2 | (20, 28) | (120, 228) | (80, 228) | (120, 172) | (80, 172) |
| 24 | 2 | (20, 27) | (120, 227) | (80, 227) | (120, 173) | (80, 173) |
| 25 | 2 | (20, 26) | (120, 226) | (80, 226) | (120, 174) | (80, 174) |
| 26 | 2 | (21, 25) | (121, 225) | (79, 225) | (121, 175) | (79, 175) |
| 27 | 2 | (21, 24) | (121, 224) | (79, 224) | (121, 176) | (79, 176) |
| 28 | 2 | (21, 23) | (121, 223) | (79, 223) | (121, 177) | (79, 177) |
| 29 | 2 | (22, 22) | (122, 222) | (78, 222) | (122, 178) | (78, 178) |
| 30 | 2 | (22, 21) | (122, 221) | (78, 221) | (122, 179) | (78, 179) |
| 31 | 2 | (22, 20) | (122, 220) | (78, 220) | (122, 180) | (78, 180) |
| 32 | 2 | (23, 19) | (123, 219) | (77, 219) | (123, 181) | (77, 181) |
| 33 | 2 | (23, 18) | (123, 218) | (77, 218) | (123, 182) | (77, 182) |
| 34 | 2 | (23, 17) | (123, 217) | (77, 217) | (123, 183) | (77, 183) |
| 35 | 2 | (23, 16) | (123, 216) | (77, 216) | (123, 184) | (77, 184) |
| 36 | 2 | (24, 15) | (124, 215) | (76, 215) | (124, 185) | (76, 185) |
| 37 | 2 | (24, 14) | (124, 214) | (76, 214) | (124, 186) | (76, 186) |
| 38 | 2 | (24, 13) | (124, 213) | (76, 213) | (124, 187) | (76, 187) |
| 39 | 2 | (24, 12) | (124, 212) | (76, 212) | (124, 188) | (76, 188) |
| 40 | 2 | (24, 11) | (124, 211) | (76, 211) | (124, 189) | (76, 189) |
| 41 | 2 | (24, 10) | (124, 210) | (76, 210) | (124, 190) | (76, 190) |
| 42 | 2 | (24, 9) | (124, 209) | (76, 209) | (124, 191) | (76, 191) |
| 43 | 2 | (25, 8) | (125, 208) | (75, 208) | (125, 192) | (75, 192) |
| 44 | 2 | (25, 7) | (125, 207) | (75, 207) | (125, 193) | (75, 193) |
| 45 | 2 | (25, 6) | (125, 206) | (75, 206) | (125, 194) | (75, 194) |
| 46 | 2 | (25, 5) | (125, 205) | (75, 205) | (125, 195) | (75, 195) |
| 47 | 2 | (25, 4) | (125, 204) | (75, 204) | (125, 196) | (75, 196) |
| 48 | 2 | (25, 3) | (125, 203) | (75, 203) | (125, 197) | (75, 197) |
| 49 | 2 | (25, 2) | (125, 202) | (75, 202) | (125, 198) | (75, 198) |
| 50 | 2 | (25, 1) | (125, 201) | (75, 201) | (125, 199) | (75, 199) |
| 51 | 2 | (25, 0) | (125, 200) | (75, 200) | (125, 200) | (75, 200) |

Plot columns are screen coordinates. Screen y increases downward, and quadrant labels follow the Cartesian signs of (±x, ±y).

## Conclusion
The midpoint ellipse algorithm was implemented in C. It draws the ellipse by choosing each pixel from a decision parameter and using four-way symmetry.
