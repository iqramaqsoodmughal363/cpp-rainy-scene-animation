#include <graphics.h>
#include <conio.h>
#include <dos.h>

int main() {
    int gd = DETECT, gm;
    initgraph(&gd, &gm, "");

    while (!kbhit()) {
        cleardevice();
        setbkcolor(BLUE);
        cleardevice();

        // Clouds ??
        setcolor(LIGHTGRAY);
        setfillstyle(SOLID_FILL, LIGHTGRAY);
        fillellipse(100, 80, 50, 30);
        fillellipse(150, 70, 60, 35);
        fillellipse(200, 85, 50, 30);

        // Rain ???
        setcolor(WHITE);
        for (int i = 0; i < 100; i++) {
            int x = rand() % getmaxx();
            int y = rand() % getmaxy();
            line(x, y, x, y + 10);
        }

        delay(80);
    }

    getch();
    closegraph();
    return 0;
}
