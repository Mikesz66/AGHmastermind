#include "ocena.h"
// inne nagłówki idą do ocena.h, nie tutaj

// tutaj idą implementacje funkcji
int ocena(Gra *gra) {
	int licznik_trafien = 0;
	for (int i = 0; i < 4; i++) {
		if (gra->user_input[i] == gra->gen_result[i]) {
			gra->trafienia[i] = '#';
			licznik_trafien++;
		}
	}
	if (licznik_trafien == 4) {
		return 1;	// Wygrana
	}
	// TODO: dodać niedokłane trafienia

	return 0;	// Jeszcze nie wygrana
}
