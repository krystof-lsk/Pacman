#include "Pacman.h"

void gotoxy(int x, int y);
void Napis();
void Uvod_obrazovka();


int main()
{
	system("mode 100,31");
	Uvod_obrazovka();
	system("cls");
	printf("Pacman");
	return 0;
}

void gotoxy(int x, int y)
{
	COORD bod;
	bod.X = x;
	bod.Y = y;
	HANDLE cnsl = GetStdHandle(STD_OUTPUT_HANDLE);
	SetConsoleCursorPosition(cnsl, bod);
}

void Napis()
{
	int x = 6, y = 12;
	gotoxy(x, y);
	printf("PPPPPPP      AAAAA          CCCCCC   MMMM      MMMM         AAAAA         NNNNN      NNN");
	y++;
	gotoxy(x, y);
	printf("PPP  PPP    AAA AAA        CCC       MM MM    MM MM        AAA AAA        NNN NN     NNN");
	y++;
	gotoxy(x, y);
	printf("PPP PPP    AAA   AAA      CCC        MMM  MM MM MMM       AAA   AAA       NNN  NN    NNN");
	y++;
	gotoxy(x, y);
	printf("PPP       AAAAAAAAAAA    CCCC        MMM   MMM  MMM      AAAAAAAAAAA      NNN   NN   NNN");
	y++;
	gotoxy(x, y);
	printf("PPP      AAA       AAA    CCC        MMM        MMM     AAA       AAA     NNN    NN  NNN");
	y++;
	gotoxy(x, y);
	printf("PPP     AAA         AAA    CCC       MMM        MMM    AAA         AAA    NNN     NN NNN");
	y++;
	gotoxy(x, y);
	printf("PPP    AAA           AAA    CCCCCC   MMM        MMM   AAA           AAA   NNN      NNNNN");
}

void Uvod_obrazovka()
{
	int x = 31, y = 25;
	Napis();
	gotoxy(x, y);
	printf("Nacitani:");
	x = 40;
	for (int i = 0; i < 20; i++)
	{
		gotoxy(x, y);
		printf("%c", 219);
		x++;
		Sleep(250);
	}
}
