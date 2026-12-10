#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#include "silnik.h"
#include "ocena.h"

int main(void) {
	inicjuj_losowanie();
	Gra gra;
	char *str = losuj();
	strcpy(gra.gen_result, str);

	int wygrana = 0;
	while (!wygrana) {
		int user_input_i;
		printf("Podaj 4 cyfry: ");
		scanf("%i ", &user_input_i);	// Input jako int, żeby zawsze były cyfry
		printf("\n");
		if (user_input_i > 9999 || user_input_i < 0) {
			continue;
		}
		sprintf(gra.user_input, "%d", user_input_i);
		ocena(&gra);
		printf("%s\n", gra.trafienia);
		
	}

  	free(str);
	return 0;
}
