#include "Statistiky.h"

void Statistiky()
{
	int volba;
	volba = Menu_Statistiky();
	NactiVysledky(volba);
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
		printf("Zadejte volbu: ");
		scanf_s("%d", &volba);
	} while (volba < 1 || volba > 3);
	system("cls");
	return volba;
}

void UlozVysledek(char jmeno[], int skore, int level)
{
	FILE* soubor;
	char nazevSouboru[30];

	if (level == 1)
	{
		strcpy_s(nazevSouboru, "vysledky_level1.txt");
	}
	else if (level == 2)
	{
		strcpy_s(nazevSouboru, "vysledky_level2.txt");
	}
	else if (level == 3)
	{
		strcpy_s(nazevSouboru, "vysledky_level3.txt");
	}

	fopen_s(&soubor, nazevSouboru, "a");

	if (soubor != NULL)
	{
		fprintf(soubor, "%s %d\n", jmeno, skore);
		fclose(soubor);
	}
}

void NactiVysledky(int level)
{
	FILE* soubor;
	char nazevSouboru[30];
	char jmeno[21];
	int skore;

	if (level == 1)
	{
		strcpy_s(nazevSouboru, "vysledky_level1.txt");
	}
	else if (level == 2)
	{
		strcpy_s(nazevSouboru, "vysledky_level2.txt");
	}
	else if (level == 3)
	{
		strcpy_s(nazevSouboru, "vysledky_level3.txt");
	}

	fopen_s(&soubor, nazevSouboru, "r");

	if (soubor == NULL)
	{
		return;
	}

	char jmena2[1000][21];
	int skore2[1000];
	int pocet = 0;

	while (pocet < 1000 && fscanf_s(soubor, "%20s %d", jmena2[pocet], sizeof(jmena2[pocet]), &skore2[pocet]) == 2)
	{
		pocet++;
	}

	fclose(soubor);

	for (int i = 0; i < pocet - 1; i++)
	{
		for (int j = i + 1; j < pocet; j++)
		{
			if (skore2[j] > skore2[i])
			{
				int pomocneSkore = skore2[i];
				skore2[i] = skore2[j];
				skore2[j] = pomocneSkore;

				char pomocneJmeno[21];
				strcpy_s(pomocneJmeno, jmena2[i]);
				strcpy_s(jmena2[i], jmena2[j]);
				strcpy_s(jmena2[j], pomocneJmeno);
			}
		}
	}

	gotoxy(35, 10);
	printf("===== TOP 10 LEVELU %d =====\n\n", level);

	int vypis = pocet < 10 ? pocet : 10;

	for (int i = 0; i < vypis; i++)
	{
		gotoxy(30, 11 + i);
		printf("%2d. %-20s %d bodu\n", i + 1, jmena2[i], skore2[i]);
	}

	if (pocet == 0)
	{
		gotoxy(30, 15);
		printf("Zatim nejsou ulozeny zadne vysledky.\n");
	}

	gotoxy(35, 25);
	system("pause");
}

