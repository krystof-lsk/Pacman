#include "Bonusy.h"


void aktualizujTresne()
{
    DWORD ted = GetTickCount();

    if (tresen.aktivni && ted >= tresen.casZmizeniTresne) //aktivni tresen po 8 sekundach zmizi
    {
        tresen.aktivni = 0;
    }

    if (!tresen.aktivni && ted >= tresen.casDalsiTresne) //na obrazovce max. 1 tresen, dalsi az za 15 sekund 
    {
        int nalezeno = 0;

        for (;;)
        {
            int x = rand() % SIRKA;
            int y = rand() % VYSKA;

            if (mapa[y][x] != '#' && !(x == pacman.pozice.x && y == pacman.pozice.y) && !(x == duch.pozice.x && y == duch.pozice.y)) //umisteni na obrazovku
            {
                tresen.pozice.x = x;
                tresen.pozice.y = y;
                nalezeno = 1;
                break;
            }
        }

        if (nalezeno) //existence tresne
        {
            tresen.aktivni = 1;
            tresen.casZmizeniTresne = ted + 8000;
        }

        tresen.casDalsiTresne = ted + 15000;
    }
}
