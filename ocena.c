#include "ocena.h"

// Zwraca wynik w formacie: (trafienia_na_miejscu * 10) + trafienia_na_zlym_miejscu
// Np. 21 oznacza: 2 na właściwym miejscu, 1 na złym miejscu. 40 oznacza wygraną.
int ocena(char input[4], char str[4]) {
    int dokladne = 0;
    int niedokladne = 0;

    // Tablice pomocnicze, żeby nie policzyć tej samej cyfry dwa razy (przy duplikatach)
    int uzyte_str[4] = {0, 0, 0, 0};
    int uzyte_input[4] = {0, 0, 0, 0};

    // 1. Najpierw szukamy dokładnych trafień (ta sama cyfra na tej samej pozycji)
    for (int i = 0; i < 4; i++) {
        if (input[i] == str[i]) {
            dokladne++;
            uzyte_str[i] = 1;
            uzyte_input[i] = 1;
        }
    }

    // 2. Szukamy cyfr, które występują w kodzie, ale na innej pozycji
    for (int i = 0; i < 4; i++) {
        if (uzyte_input[i] == 1) {
            continue; // ta pozycja już dała dokładne trafienie
        }

        for (int j = 0; j < 4; j++) {
            if (uzyte_str[j] == 0 && input[i] == str[j]) {
                niedokladne++;
                uzyte_str[j] = 1; // oznaczamy jako zużyte, by nie dublować
                break;
            }
        }
    }

    return dokladne * 10 + niedokladne;
}
