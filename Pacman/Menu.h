#pragma once
#include "Pozicovani.h"
#include "knihovny.h"

typedef enum vyber
{
	NOVA_HRA = 1, STATISTIKY, NAPOVEDA, KONEC
} vyber;
void Napis();
void Uvod_obrazovka();
vyber Menu();
void Napoveda();
