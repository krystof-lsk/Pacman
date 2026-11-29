#include "Menu.h"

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

void Uvod_obrazovka()  //vypise napis + progressbar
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

vyber Menu()
{
	int x, y;
	vyber volba;
	do
	{
		system("cls");
		x = 40; y = 13;
		gotoxy(x, y);
		printf("Menu: ");
		y++;
		gotoxy(x, y);
		printf("1. Nova hra");
		y++;
		gotoxy(x, y);
		printf("2. Statistiky");
		y++;
		gotoxy(x, y);
		printf("3. Napoveda");
		y++;
		gotoxy(x, y);
		printf("4. Konec");
		y++;
		gotoxy(x, y);
		printf("Zadejte volbu: ");
		scanf_s("%d", &volba);
	} while (volba < 1 || volba > 4);
	system("cls");
	return volba;
}

void Napoveda()
{
	int x = 15, y = 5;
	gotoxy(x, y);
	printf("Hra obsahuje 3 urovne = mapy - v tezsi urovni se duch zrychluje.");
	y = y + 3; x = 10;
	gotoxy(x, y);
	printf("Pacman se pohybuje pomoci smerovych sipkovych klaves, ktere jsou na klavesnici.");
	y = y + 3; x = 27;
	gotoxy(x, y);
	printf("Pacman muze jit pouze po ceste, nikoliv po zdi.");
	y++; x = 20;
	gotoxy(x, y);
	printf("Pokud narazi do zdi stoji, jinak jede tam kam ho nasmerujeme.");
	y = y + 3; x = 20;
	gotoxy(x, y);
	printf("Cilem hry je sebrat vsechny body na mape a vyhnout se duchovi.");
	y++; x = 21;
	gotoxy(x, y);
	printf("Pokud se Pacman s duchem srazi a uz nema zivoty, hra konci.");
	y = y + 3; x = 15;
	gotoxy(x, y);
	printf("Pacman ma 3 zivoty, ktere se zobrazuji v levem hornim rohu obrazovky.");
	y = y + 3;
	x = 36;
	gotoxy(x, y);
	system("pause");
}