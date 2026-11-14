#include "Pozicovani.h"
#include "knihovny.h"

void Napis();
void Uvod_obrazovka();
enum vyber Menu();
void Napoveda();
void Statistiky();
void Hra();
int Menu_Statistiky();
int Menu_Hra();
enum vyber { NOVA_HRA = 1, STATISTIKY, NAPOVEDA, KONEC };