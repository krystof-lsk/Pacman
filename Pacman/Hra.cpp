#include "Hra.h"

void Spust_Hru(int level, char jmeno[])
{
    //zrestovani hodnot
    hra.skore = 0;
    hra.zivoty = 3;
    hra.konecHry = 0;
    hra.vyhra = 0;
    hra.posileni = 0;
    pacman.smerX = 0;
    pacman.smerY = 0;
    tresen.aktivni = 0;
    tresen.pozice.x = -1;
    tresen.pozice.y = -1;
    system("mode 65,30");

    inicializujMapu(level);
    srand(time(NULL));
    tresen.casDalsiTresne = GetTickCount() + 8000;  //zresetovani hodnoty

    DWORD posledniPohybPacmana = GetTickCount();
    DWORD posledniPohybDucha = GetTickCount();

    Skryj_kurzor();

    while (!hra.konecHry)
    {
        zpracujVstup();
        DWORD cas = GetTickCount();

        if (cas - posledniPohybPacmana >= 120)
        {
            pohybPacmana();
            posledniPohybPacmana = cas;
        }

        if (level == 1)  //rychlejsi pohyb ducha, kazdy level
        {
            if (cas - posledniPohybDucha >= 260)
            {
                pohybDucha();
                posledniPohybDucha = cas;
            }
        }
        else if (level == 2)
        {
            if (cas - posledniPohybDucha >= 200)
            {
                pohybDucha();
                posledniPohybDucha = cas;
            }
        }
        else
        {
            if (cas - posledniPohybDucha >= 120)
            {
                pohybDucha();
                posledniPohybDucha = cas;
            }
        }

        if (hra.posileni && cas >= hra.konecPosileni) hra.posileni = 0;

        aktualizujTresne();
        vykresliMapu();
        Sleep(20);
    }

    system("cls");
    system("mode 100,31");

    gotoxy(33, 14);

    if (hra.vyhra) printf("VYHRA! Posbiral jsi vsechny odmeny!");
    else if (hra.zivoty <= 0) printf("KONEC HRY! Prisels o vsechny 3 zivoty.");
    else
    {
        gotoxy(40, 14);
        printf("Hra byla ukoncena.");
    }

    gotoxy(40, 16);

    printf("Tve skore: %d bodu", hra.skore);

    gotoxy(40, 18);

    printf("Zbyvajici zivoty: %d", hra.zivoty);

    UlozVysledek(jmeno, hra.skore, level);

    gotoxy(40, 20);

    system("pause");
}

void Hra()
{
    int volba;
    char jmeno[21];

    gotoxy(30, 15);
    printf("Zadej sve jmeno (max. 20 znaku): ");
    scanf_s("%20s", jmeno, 21);

    volba = Menu_Hra();

    Spust_Hru(volba, jmeno);
}

int Menu_Hra()
{
    int volba;

    do
    {
        system("cls");
        gotoxy(40, 13); printf("Menu:");
        gotoxy(40, 14); printf("1. 1. level");
        gotoxy(40, 15); printf("2. 2. level");
        gotoxy(40, 16); printf("3. 3. level");
        gotoxy(40, 18); printf("Zadejte volbu: ");
        scanf_s("%d", &volba);
    } while (volba < 1 || volba > 3);

    system("cls");
    return volba;
}
