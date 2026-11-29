#include "Pozicovani.h"

void gotoxy(int x, int y)
{
    COORD bod;
    bod.X = x; bod.Y = y;
    SetConsoleCursorPosition(GetStdHandle(STD_OUTPUT_HANDLE), bod);
}
