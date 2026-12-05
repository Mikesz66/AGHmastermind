#include "silnik.h"
#include "ocena.h"

int main(void) {
  inicjuj_losowanie();
  char *str = losuj();

  free(str);
  return 0;
}
