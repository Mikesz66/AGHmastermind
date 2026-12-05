#ifndef SILNIK_H
#define SILNIK_H

#include <stdlib.h>
#include <time.h>

// prototypy funkcji idą tutaj

// IN: nic
// OUT: nic
// inicjuje generator liczb pseudolosowych
void inicjuj_losowanie(void);

// IN: nic
// OUT: 4 elementowy string z losowymi cyframi
char* losuj(void);

#endif
