#include "silnik.h"

void inicjuj_losowanie(void) {
  srand(time(NULL));
}

char *losuj(void) {
  char *wynik = malloc(sizeof(char) * 4);
  for (int i = 0; i < 4; i++) {
    wynik[i] = (rand() % 10) + '0';
  }
  return wynik;
}
