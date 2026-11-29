#pragma once
#include "knihovny.h"
#include "Pozicovani.h"
#include "Struktury.h"

#define VYSKA 25
#define SIRKA 65
#define SIRKA_POLE 128

extern char mapa[VYSKA][SIRKA_POLE];
void inicializujMapu(int level);
void vykresliMapu();
void Skryj_kurzor();
