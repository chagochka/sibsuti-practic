
#include <stdio.h>
#include "structfunc.h"

void clear(void);

int main(void) {
    Building buildings[10];
    char address[64];
    int floor;
    int rooms;
    double rent;

    for (size_t i = 0; i < 10; i++) {
        if (scanf(" %s", address) != 1) {
            printf("Ошибка: некорректный адрес!\n");
            return 1;
        }
        clear();

        if (scanf("%d", &floor) != 1 || floor <= 0) {
            printf("Ошибка: некорректный этаж!\n");
            return 1;
        }
        clear();

        if (scanf("%d", &rooms) != 1 || rooms <= 0) {
            printf("Ошибка: некорректное количество комнат!\n");
            return 1;
        }
        clear();

        if (scanf("%lf", &rent) != 1 || rent <= 0) {
            printf("Ошибка: некорректная стоимость аренды!\n");
            return 1;
        }
        clear();

        setter(&buildings[i], address, floor, rooms, rent);
    }

    printf("\n========== СПИСОК ЗДАНИЙ ==========\n");

    for (size_t i = 0; i < 10; i++) {
        viewier(&buildings[i]);
    }

    return 0;
}

void clear(void) {
    int ch;
    while ((ch = getchar()) != '\n' && ch != EOF);
}
