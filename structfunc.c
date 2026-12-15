#include <string.h>
#include <stdio.h>
#include "structfunc.h"

void setter(Building *building, char *address, int floor, int rooms, double rent){
    building->floor = floor;
    building->rooms = rooms;
    building->rent = rent;
    strcpy(building->address, address);
}

void viewier(const Building *building) {
    printf("\n========== ИНФОРМАЦИЯ О ЗДАНИИ ==========\n");
    printf("Адрес:              %s\n", building->address);
    printf("Этаж:               %d\n", building->floor);
    printf("Количество комнат:  %d\n", building->rooms);
    printf("Стоимость аренды:   %.2f руб.\n", building->rent);
    printf("=========================================\n");
}