typedef struct {
    char address[64];
    unsigned floor;
    unsigned rooms;
    double rent;
} Building;

void setter(Building *building, char *address, int floor, int rooms, double rent);
void viewier(const Building *building);