#pragma once
#include "knihovny.h"

typedef struct
{
	int x;
	int y;
} Pozice;

typedef struct
{
	Pozice pozice;
	Pozice start;
	int smerX;
	int smerY;
} Pacman;

typedef struct
{
	Pozice pozice;
	Pozice start;
	int vDomecku;
} Duch;

typedef struct
{
	Pozice pozice;
	int aktivni;
	DWORD casDalsiTresne;
	DWORD casZmizeniTresne;
} Tresen;

typedef struct
{
	int skore;
	int pocetBodu;
	int zivoty;
	int konecHry;
	int vyhra;
	int posileni;
	DWORD konecPosileni;
	DWORD casRespawnu;
} StavHry;

extern Pacman pacman;
extern Duch duch;
extern Tresen tresen;
extern StavHry hra;
