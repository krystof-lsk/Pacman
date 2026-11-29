#include "Pacman.h"

int main()
{
    system("mode 100,31");
    Uvod_obrazovka();
    system("cls");
    for (;;)
    {
        vyber volba_menu = Menu();
        switch (volba_menu)
        {
        case NOVA_HRA:
            Hra();
            break;
        case STATISTIKY:
            Statistiky();
            break;
        case NAPOVEDA:
            Napoveda();
            break;
        case KONEC:
            return 0;
        }
    }
}
