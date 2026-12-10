#ifndef OCENA_H
#define OCENA_H

typedef struct {
	char user_input[5];
	char gen_result[5];
	char trafienia[5]; // 0 - pudło, * - niedokł., # - dokł
} Gra;

// prototypy funkcji idą tutaj

// IN: struktura typu Gra
// OUT: 1 wygrana gra, zmienia wartości struktury
int ocena(Gra *gra);

#endif 
