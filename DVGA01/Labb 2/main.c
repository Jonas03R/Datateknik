#include "fil.h"
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define INPUT_LENGTH 128
#define RANDOM_VALUE_COUNT 10
#define MAX_AGE 120

static int read_line(const char *prompt, char text[], int size)
{
    char *newline;
    int character;

    printf("%s", prompt);
    if (fgets(text, size, stdin) == NULL) {
        return 0;
    }

    newline = strchr(text, '\n');
    if (newline != NULL) {
        *newline = '\0';
        return 1;
    }
    if (!feof(stdin)) {
        while ((character = getchar()) != '\n' && character != EOF) {
        }
        printf("Inmatningen är för lång.\n");
        return -1;
    }
    return 1;
}

static int read_number(const char *prompt, int minimum, int maximum, int *number)
{
    char text[INPUT_LENGTH];
    char *end;
    long value;
    int result = read_line(prompt, text, sizeof(text));

    if (result != 1) {
        return result;
    }

    value = strtol(text, &end, 10);
    if (end == text || *end != '\0' || value < minimum || value > maximum) {
        printf("Ogiltig inmatning. Ange ett heltal mellan %d och %d.\n",
               minimum, maximum);
        return -1;
    }
    *number = (int)value;
    return 1;
}

static int read_text(const char *prompt, char text[], int size)
{
    if (read_line(prompt, text, size) != 1 || text[0] == '\0') {
        printf("Texten får inte vara tom eller för lång.\n");
        return 0;
    }
    return 1;
}

static int get_position(int count)
{
    int position;

    if (count == 0) {
        printf("Registret är tomt.\n");
        return -1;
    }
    if (read_number("Ange position: ", 1, count, &position) != 1) {
        return -1;
    }
    return position - 1;
}

static void add_vehicle(Vehicle vehicles[], int *count)
{
    Vehicle vehicle = {0};
    int age;

    if (*count == MAX_VEHICLES) {
        printf("Registret är fullt.\n");
        return;
    }
    if (!read_text("Fordonstyp: ", vehicle.type, TYPE_LENGTH) ||
        !read_text("Märke: ", vehicle.brand, BRAND_LENGTH) ||
        !read_text("Registreringsnummer: ", vehicle.registration,
                   REGISTRATION_LENGTH) ||
        !read_text("Ägarens namn: ", vehicle.owner.name, OWNER_NAME_LENGTH) ||
        read_number("Ägarens ålder: ", 0, MAX_AGE, &age) != 1) {
        return;
    }

    vehicle.owner.age = age;
    vehicles[*count] = vehicle;
    (*count)++;
    printf("Fordonet har lagts till.\n");
}

static void remove_vehicle(Vehicle vehicles[], int *count)
{
    int position = get_position(*count);
    int index;

    if (position == -1) {
        return;
    }
    for (index = position; index < *count - 1; index++) {
        vehicles[index] = vehicles[index + 1];
    }
    (*count)--;
    printf("Fordonet har tagits bort.\n");
}

static void sort_vehicles(Vehicle vehicles[], int count)
{
    int first;
    int second;
    Vehicle temporary;

    for (first = 0; first < count - 1; first++) {
        for (second = 0; second < count - first - 1; second++) {
            if (strcmp(vehicles[second].brand, vehicles[second + 1].brand) > 0) {
                temporary = vehicles[second];
                vehicles[second] = vehicles[second + 1];
                vehicles[second + 1] = temporary;
            }
        }
    }
    printf("Registret har sorterats.\n");
}

static void show_vehicle(const Vehicle vehicles[], int count)
{
    int position = get_position(count);

    if (position == -1) {
        return;
    }
    printf("Typ: %s\nMärke: %s\nRegistreringsnummer: %s\n",
           vehicles[position].type, vehicles[position].brand,
           vehicles[position].registration);
    printf("Ägare: %s, %d år\n", vehicles[position].owner.name,
           vehicles[position].owner.age);
}

static void show_registry(const Vehicle vehicles[], int count)
{
    int index;

    if (count == 0) {
        printf("Registret är tomt.\n");
        return;
    }
    printf("Nr  Typ            Märke            Registreringsnummer\n");
    for (index = 0; index < count; index++) {
        printf("%-3d %-14s %-16s %s\n", index + 1, vehicles[index].type,
               vehicles[index].brand, vehicles[index].registration);
    }
}

static void add_random_vehicle(Vehicle vehicles[], int *count)
{
    const char *types[RANDOM_VALUE_COUNT] = {
        "Personbil", "Skåpbil", "Lastbil", "Buss", "Motorcykel",
        "Moped", "Traktor", "Husbil", "Släp", "Pickup"
    };
    const char *brands[RANDOM_VALUE_COUNT] = {
        "Volvo", "Saab", "Toyota", "Ford", "BMW",
        "Audi", "Kia", "Honda", "Mazda", "Skoda"
    };
    const char *registrations[RANDOM_VALUE_COUNT] = {
        "ABC123", "DEF456", "GHI789", "JKL234", "MNO567",
        "PQR890", "STU345", "VWX678", "YZA901", "BCD234"
    };
    const char *names[RANDOM_VALUE_COUNT] = {
        "Anna Andersson", "Erik Eriksson", "Sara Svensson", "Oskar Olsson",
        "Maja Lind", "Lars Berg", "Eva Karlsson", "Nils Larsson",
        "Ida Nilsson", "Per Johansson"
    };
    const int ages[RANDOM_VALUE_COUNT] = {
        18, 22, 27, 31, 36, 42, 49, 56, 63, 75
    };
    Vehicle vehicle = {0};

    if (*count == MAX_VEHICLES) {
        printf("Registret är fullt.\n");
        return;
    }
    strcpy(vehicle.type, types[rand() % RANDOM_VALUE_COUNT]);
    strcpy(vehicle.brand, brands[rand() % RANDOM_VALUE_COUNT]);
    strcpy(vehicle.registration, registrations[rand() % RANDOM_VALUE_COUNT]);
    strcpy(vehicle.owner.name, names[rand() % RANDOM_VALUE_COUNT]);
    vehicle.owner.age = ages[rand() % RANDOM_VALUE_COUNT];
    vehicles[*count] = vehicle;
    (*count)++;
    printf("Ett slumpat fordon har lagts till.\n");
}

int main(void)
{
    Vehicle vehicles[MAX_VEHICLES];
    int count = 0;
    int choice;
    int result;

    if (!load_registry(vehicles, &count)) {
        printf("Kunde inte läsa fordonsregistret.\n");
        return 1;
    }
    while (1) {
        printf("\n1. Lägg till fordon\n");
        printf("2. Ta bort fordon\n");
        printf("3. Sortera efter märke\n");
        printf("4. Visa ett fordon\n");
        printf("5. Visa hela registret\n");
        printf("6. Slumpa fordon\n");
        printf("0. Avsluta\n");
        result = read_number("Val: ", 0, 6, &choice);
        if (result == 0 || (result == 1 && choice == 0)) {
            break;
        }
        if (result == -1) {
            continue;
        }
        switch (choice) {
        case 1: add_vehicle(vehicles, &count); break;
        case 2: remove_vehicle(vehicles, &count); break;
        case 3: sort_vehicles(vehicles, count); break;
        case 4: show_vehicle(vehicles, count); break;
        case 5: show_registry(vehicles, count); break;
        case 6: add_random_vehicle(vehicles, &count); break;
        }
    }
    if (!save_registry(vehicles, count)) {
        printf("Kunde inte spara fordonsregistret.\n");
        return 1;
    }
    printf("Registret har sparats.\n");
    return 0;
}
