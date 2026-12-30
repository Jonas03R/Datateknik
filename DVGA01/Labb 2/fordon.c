#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "fordon.h"

static void read_text(char text[], int size) {
    char buffer[INPUT_LENGTH];
    int i;

    if (fgets(buffer, INPUT_LENGTH, stdin) == NULL) {
        text[0] = '\0';
        return;
    }

    if (strchr(buffer, '\n') == NULL) {
        int ch;
        while ((ch = getchar()) != '\n' && ch != EOF) {
        }
        printf("Input is too long.\n");
        text[0] = '\0';
        return;
    }

    strtok(buffer, "\n");
    if (buffer[0] == '\0') {
        text[0] = '\0';
        return;
    }

    if ((int)strlen(buffer) >= size) {
        printf("Input is too long.\n");
        text[0] = '\0';
        return;
    }

    for (i = 0; i < size - 1 && buffer[i] != '\0'; i++) {
        text[i] = buffer[i];
    }
    text[i] = '\0';
}

void read_integer(int *number, int *valid) {
    char buffer[INPUT_LENGTH];
    int i;

    *number = 0;
    *valid = 0;

    if (fgets(buffer, INPUT_LENGTH, stdin) == NULL) {
        return;
    }

    if (strchr(buffer, '\n') == NULL) {
        int ch;
        while ((ch = getchar()) != '\n' && ch != EOF) {
        }
        printf("Input is too long.\n");
        return;
    }

    strtok(buffer, "\n");
    if (buffer[0] == '\0') {
        return;
    }

    i = 0;
    if (buffer[i] == '-') {
        i++;
    }

    if (buffer[i] == '\0') {
        return;
    }

    while (buffer[i] != '\0') {
        if (buffer[i] < '0' || buffer[i] > '9') {
            return;
        }
        i++;
    }

    *number = atoi(buffer);
    *valid = 1;
}

void show_menu(void) {
    printf("\nVehicle register\n");
    printf("1. Add vehicle\n");
    printf("2. Remove vehicle\n");
    printf("3. Sort by brand\n");
    printf("4. Show vehicle\n");
    printf("5. Show whole register\n");
    printf("6. Random vehicle\n");
    printf("0. Quit\n");
    printf("Choose: ");
}

void add_vehicle(struct registry *registry) {
    struct vehicle vehicle;
    int age;
    int valid;

    if (registry->count >= MAX_VEHICLES) {
        printf("The register is full.\n");
        return;
    }

    printf("Vehicle type: ");
    read_text(vehicle.type, TEXT_LENGTH);
    if (vehicle.type[0] == '\0') {
        printf("Invalid vehicle type.\n");
        return;
    }

    printf("Brand: ");
    read_text(vehicle.brand, TEXT_LENGTH);
    if (vehicle.brand[0] == '\0') {
        printf("Invalid brand.\n");
        return;
    }

    printf("Registration number: ");
    read_text(vehicle.registration, TEXT_LENGTH);
    if (vehicle.registration[0] == '\0') {
        printf("Invalid registration number.\n");
        return;
    }

    printf("Owner name: ");
    read_text(vehicle.owner.name, NAME_LENGTH);
    if (vehicle.owner.name[0] == '\0') {
        printf("Invalid owner name.\n");
        return;
    }

    printf("Owner age: ");
    read_integer(&age, &valid);
    if (!valid || age < 0) {
        printf("Age must be a positive whole number.\n");
        return;
    }
    vehicle.owner.age = age;

    registry->vehicles[registry->count] = vehicle;
    registry->count++;
    printf("Vehicle added.\n");
}

void add_random_vehicle(struct registry *registry) {
    static const char *types[10] = {
        "Car", "Motorcycle", "Van", "Truck", "Bus",
        "Moped", "Trailer", "ATV", "Tractor", "Electric car"
    };
    static const char *brands[10] = {
        "Volvo", "Toyota", "Ford", "BMW", "Audi",
        "Honda", "Saab", "Mazda", "Tesla", "Nissan"
    };
    static const char *names[10] = {
        "Anna", "Erik", "Maja", "Lars", "Sara",
        "Johan", "Elin", "Oskar", "Linnea", "Karl"
    };
    struct vehicle vehicle;

    if (registry->count >= MAX_VEHICLES) {
        printf("The register is full.\n");
        return;
    }

    strcpy(vehicle.type, types[rand() % 10]);
    strcpy(vehicle.brand, brands[rand() % 10]);
    strcpy(vehicle.registration, "AUTO");
    vehicle.registration[4] = '0' + rand() % 10;
    vehicle.registration[5] = 'A';
    vehicle.registration[6] = 'A' + rand() % 26;
    vehicle.registration[7] = 'A' + rand() % 26;
    vehicle.registration[8] = '\0';
    strcpy(vehicle.owner.name, names[rand() % 10]);
    vehicle.owner.age = 18 + rand() % 53;

    registry->vehicles[registry->count] = vehicle;
    registry->count++;
    printf("Random vehicle added.\n");
}

void remove_vehicle(struct registry *registry) {
    int position;
    int i;
    int valid;

    printf("Position (1-%d): ", MAX_VEHICLES);
    read_integer(&position, &valid);
    if (!valid || position < 1 || position > MAX_VEHICLES) {
        printf("Invalid position.\n");
        return;
    }
    if (position > registry->count) {
        printf("There is no vehicle at that position.\n");
        return;
    }

    position = position - 1;
    for (i = position; i < registry->count - 1; i++) {
        registry->vehicles[i] = registry->vehicles[i + 1];
    }
    registry->count--;
    printf("Vehicle removed.\n");
}

void sort_by_brand(struct registry *registry) {
    int i;
    int j;
    struct vehicle temporary;

    for (i = 0; i < registry->count - 1; i++) {
        for (j = 0; j < registry->count - i - 1; j++) {
            if (strcmp(registry->vehicles[j].brand,
                       registry->vehicles[j + 1].brand) > 0) {
                temporary = registry->vehicles[j];
                registry->vehicles[j] = registry->vehicles[j + 1];
                registry->vehicles[j + 1] = temporary;
            }
        }
    }
    printf("Register sorted by brand.\n");
}

void show_vehicle(const struct registry *registry) {
    int position;
    int valid;

    printf("Position (1-%d): ", MAX_VEHICLES);
    read_integer(&position, &valid);
    if (!valid || position < 1 || position > MAX_VEHICLES) {
        printf("Invalid position.\n");
        return;
    }
    if (position > registry->count) {
        printf("There is no vehicle at that position.\n");
        return;
    }

    position = position - 1;
    printf("\nType: %s\n", registry->vehicles[position].type);
    printf("Brand: %s\n", registry->vehicles[position].brand);
    printf("Registration number: %s\n", registry->vehicles[position].registration);
    printf("Owner: %s\n", registry->vehicles[position].owner.name);
    printf("Owner age: %d\n", registry->vehicles[position].owner.age);
}

void show_registry(const struct registry *registry) {
    int i;

    if (registry->count == 0) {
        printf("The register is empty.\n");
        return;
    }

    printf("\nPosition | Type | Brand | Registration number\n");
    for (i = 0; i < registry->count; i++) {
        printf("%d | %s | %s | %s\n",
               i + 1,
               registry->vehicles[i].type,
               registry->vehicles[i].brand,
               registry->vehicles[i].registration);
    }
}
