#include "Pozicovani.h"

void gotoxy(int x, int y)  //funkce pro nastaveni souradnic kurzoru na obrazovce
{
	COORD bod;
	bod.X = x;
	bod.Y = y;
	HANDLE cnsl = GetStdHandle(STD_OUTPUT_HANDLE);
	SetConsoleCursorPosition(cnsl, bod);
}