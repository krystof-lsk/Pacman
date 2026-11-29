#include "Postavy.h"

void respawnDucha()
{
    duch.pozice.x = duch.start.x;
    duch.pozice.y = duch.start.y;

    duch.vDomecku = 1;
    hra.casRespawnu = GetTickCount() + 1000;
}

void respawnPacmana()
{
    pacman.pozice.x = pacman.start.x;
    pacman.pozice.y = pacman.start.y;

    pacman.smerX = 0;
    pacman.smerY = 0;

    hra.posileni = 0;
}

void kontrolaKolize()
{
    if (pacman.pozice.x == duch.pozice.x && pacman.pozice.y == duch.pozice.y)
    {
        if (hra.posileni)
        {
            hra.skore += 200;
            respawnDucha();
        }
        else
        {
            hra.zivoty--;

            if (hra.zivoty <= 0)
            {
                hra.konecHry = 1;
            }
            else
            {
                respawnPacmana();
            }
        }
    }
}

void pohybPacmana()
{
    int noveX = pacman.pozice.x + pacman.smerX;
    int noveY = pacman.pozice.y + pacman.smerY;

    if (noveX < 0 && noveY == 9)  //prechod mez okraji obrazovky
    {
        noveX = 64;
    }
    else if (noveX >= 65 && noveY == 9) //prechod mezi okraji obrazovky
    {
        noveX = 0;
    }
    else
    {
        if (noveX < 0 || noveX >= SIRKA || noveY < 0 || noveY >= VYSKA)
        {
            return;
        }

        if (mapa[noveY][noveX] == '#')
        {
            return;
        }
    }

    pacman.pozice.x = noveX;
    pacman.pozice.y = noveY;

    if (tresen.aktivni && pacman.pozice.x == tresen.pozice.x && pacman.pozice.y == tresen.pozice.y)
    {
        hra.skore += 100;
        tresen.aktivni = 0;
    }

    if (mapa[pacman.pozice.y][pacman.pozice.x] == '.')
    {
        mapa[pacman.pozice.y][pacman.pozice.x] = ' ';
        hra.skore += 10;
        hra.pocetBodu--;
    }
    else if (mapa[pacman.pozice.y][pacman.pozice.x] == 'O')
    {
        mapa[pacman.pozice.y][pacman.pozice.x] = ' ';
        hra.skore += 50;
        hra.pocetBodu--;

        hra.posileni = 1;
        hra.konecPosileni = GetTickCount() + 7000;
    }

    if (hra.pocetBodu <= 0)
    {
        hra.vyhra = 1;
        hra.konecHry = 1;
    }

    kontrolaKolize();
}

void pohybDucha()
{
    int noveX = duch.pozice.x;
    int noveY = duch.pozice.y;

    if ((duch.pozice.x >= 29 && duch.pozice.x <= 35 && duch.pozice.y >= 8 && duch.pozice.y <= 10))
    {
        duch.vDomecku = 1;
    }

    if (duch.vDomecku)
    {
        if (GetTickCount() < hra.casRespawnu)
            return;

        if (duch.pozice.x < 32)
        {
            noveX = duch.pozice.x + 1;
            noveY = duch.pozice.y;
        }
        else if (duch.pozice.x > 32)
        {
            noveX = duch.pozice.x - 1;
            noveY = duch.pozice.y;
        }
        else
        {
            noveX = duch.pozice.x;
            noveY = duch.pozice.y - 1;
        }

        if (noveX < 0 || noveX >= SIRKA || noveY < 0 || noveY >= VYSKA || mapa[noveY][noveX] == '#')
        {
            int dx[4] = { 0, 1, 0, -1 };
            int dy[4] = { -1, 0, 1, 0 };
            int naselCestu = 0;

            for (int i = 0; i < 4; i++)
            {
                int testX = duch.pozice.x + dx[i];
                int testY = duch.pozice.y + dy[i];

                if (testX < 0 || testX >= SIRKA ||
                    testY < 0 || testY >= VYSKA ||
                    mapa[testY][testX] == '#')
                {
                    continue;
                }

                if ((testY < duch.pozice.y) || (testY == duch.pozice.y && abs(testX - 32) < abs(duch.pozice.x - 32)))
                {
                    noveX = testX;
                    noveY = testY;
                    naselCestu = 1;
                    break;
                }
            }

            if (!naselCestu)
                return;
        }

        duch.pozice.x = noveX;
        duch.pozice.y = noveY;

        if (duch.pozice.y <= 7)
            duch.vDomecku = 0;

        kontrolaKolize();
        return;
    }

    if (abs(pacman.pozice.x - duch.pozice.x) > abs(pacman.pozice.y - duch.pozice.y))  //jednoduche pronasledovani pacmana
    {
        if (pacman.pozice.x > duch.pozice.x)
            noveX++;
        else if (pacman.pozice.x < duch.pozice.x)
            noveX--;
    }
    else
    {
        if (pacman.pozice.y > duch.pozice.y)
            noveY++;
        else if (pacman.pozice.y < duch.pozice.y)
            noveY--;
    }

    if (noveX < 0 || noveX >= SIRKA || noveY < 0 || noveY >= VYSKA || mapa[noveY][noveX] == '#')
    {
        int dx[4] = { 1, -1, 0, 0 };
        int dy[4] = { 0, 0, 1, -1 };
        int smer = rand() % 4;
        int naselCestu = 0;

        for (int i = 0; i < 4; i++)
        {
            int index = (smer + i) % 4;
            int testX = duch.pozice.x + dx[index];
            int testY = duch.pozice.y + dy[index];

            if (testX >= 0 && testX < SIRKA && testY >= 0 && testY < VYSKA && mapa[testY][testX] != '#')
            {
                noveX = testX;
                noveY = testY;
                naselCestu = 1;
                break;
            }
        }

        if (!naselCestu)
            return;
    }

    duch.pozice.x = noveX;
    duch.pozice.y = noveY;

    if (duch.pozice.x >= 29 && duch.pozice.x <= 35 && duch.pozice.y >= 8 && duch.pozice.y <= 10)
    {
        duch.vDomecku = 1;
    }

    kontrolaKolize();
}

void zpracujVstup()
{
    if (!_kbhit())
        return;

    int klavesa = _getch();

    if (klavesa == 27)
    {
        hra.konecHry = 1;
        return;
    }

    if (klavesa == 0 || klavesa == 224)
    {
        klavesa = _getch();

        if (klavesa == 72)
        {
            pacman.smerX = 0;
            pacman.smerY = -1;
        }
        else if (klavesa == 80)
        {
            pacman.smerX = 0;
            pacman.smerY = 1;
        }
        else if (klavesa == 75)
        {
            pacman.smerX = -1;
            pacman.smerY = 0;
        }
        else if (klavesa == 77)
        {
            pacman.smerX = 1;
            pacman.smerY = 0;
        }
    }
}
