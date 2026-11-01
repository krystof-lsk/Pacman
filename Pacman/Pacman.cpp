#include "Pacman.h"

void gotoxy(int x, int y);
void Napis();
void Uvod_obrazovka();
int Menu();
void Napoveda();
void Statistiky();
void Hra();
int Menu_Statistiky();
int Menu_Hra();


int main()
{
	int volba_menu;
	system("mode 100,31");
	Uvod_obrazovka();
	system("cls");
	for (;;)
	{
		volba_menu = Menu();
		if (volba_menu == 1)Hra();
		else if (volba_menu == 2)Statistiky();
		else if (volba_menu == 3)Napoveda();
		else exit(0);
	}
	return 0;
}

void gotoxy(int x, int y)  //funkce pro nastaveni souradnic kurzoru na obrazovce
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

int Menu()
{
	int x, y, volba;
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
	printf("Hra obsahuje 4 urovne = mapy - kazda uroven obsahuje o 1 ducha vice.");
	y++; x = 24;
	gotoxy(x, y);
	printf("Tedy 1. uroven = 1 duch ... 4. uroven = 4 duchove.");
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
	printf("Cilem hry je sebrat vsechny body na mape a vyhnout se duchum.");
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

void Statistiky()
{
	int volba;
	volba = Menu_Statistiky();
	if(volba == 1){} 
	else if(volba == 2){} 
	else if(volba == 3){} 
	else {} 
}

void Hra()
{
	int volba, x = 30, y = 15;
	char jmeno[20];
	gotoxy(x, y);
	printf("Zadej sve jmeno (max. 20 znaku): ");
	scanf_s("%s", jmeno, 20);
	system("cls");
	printf("%s", jmeno);
	volba = Menu_Hra();
	if (volba == 1){}
	else if (volba == 2){}
	else if (volba == 3){}
	else {}
}

int Menu_Statistiky()
{
	int x, y, volba;
	do
	{
		system("cls");
		x = 40; y = 13;
		gotoxy(x, y);
		printf("Menu: ");
		y++;
		gotoxy(x, y);
		printf("1. Statistiky 1. mapy");
		y++;
		gotoxy(x, y);
		printf("2. Statistiky 2. mapy");
		y++;
		gotoxy(x, y);
		printf("3. Statistiky 3. mapy");
		y++;
		gotoxy(x, y);
		printf("4. Statistiky 4. mapy");
		y++;
		gotoxy(x, y);
		printf("Zadejte volbu: ");
		scanf_s("%d", &volba);
	} while (volba < 1 || volba > 4);
	system("cls");
	return volba;
}

int Menu_Hra()
{
	int x, y, volba;
	do
	{
		system("cls");
		x = 40; y = 13;
		gotoxy(x, y);
		printf("Menu: ");
		y++;
		gotoxy(x, y);
		printf("1. 1.level");
		y++;
		gotoxy(x, y);
		printf("2. 2.level");
		y++;
		gotoxy(x, y);
		printf("3. 3.level");
		y++;
		gotoxy(x, y);
		printf("4. 4.level");
		y++;
		gotoxy(x, y);
		printf("Zadejte volbu: ");
		scanf_s("%d", &volba);
	} while (volba < 1 || volba > 4);
	system("cls");
	return volba;
}
