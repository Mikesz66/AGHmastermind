#include <stdio.h>

#include "silnik.h"
#include "ocena.h"

static int potega(int a, int b) {
	if (b == 0) {
		return 1;
	}
	int wynik = a;
	for (int i = 0; i < b - 1; i++) {
		wynik *= a;
	}
	return wynik;
}

int main(void) {
	inicjuj_losowanie();
	char *gen_str = losuj();

	int wygrana = 0;
	while (!wygrana) {
		int user_input;
		printf("Podaj 4 cyfry: ");
		scanf("%i", &user_input);
		printf("\n");
		printf("%i\n", user_input);
		if (user_input > 9999 || user_input < 0) {
			printf("Zle wejscie\n");
			continue;
		}

		char user_input_c[4];

		for (int i = 0; i < 4; i++) {
			int cyfra = (user_input / potega(10, i)) % 10;
			user_input_c[i] = cyfra + '0';
		}
		int wynik = ocena(user_input_c, gen_str);
		printf("Dokladnie: %i\n", wynik / 10);
		printf("Niedokladnie: %i\n", wynik % 10);
		if (wynik / 10 == 4) {
			break;
		}
	}
	printf("Wygrana\n");
	free(gen_str);
	return 0;
}
