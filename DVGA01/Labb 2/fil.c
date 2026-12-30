#include <stdio.h>
#include "fil.h"

#define DATA_FILE "vehicles.dat"

void registry_load(struct registry *registry) {
    FILE *file;

    registry->count = 0;
    file = fopen(DATA_FILE, "rb");
    if (file == NULL) {
        printf("No saved register found. A new register is created.\n");
        return;
    }

    if (fread(registry, sizeof(struct registry), 1, file) != 1) {
        printf("The saved register could not be read. A new register is created.\n");
        registry->count = 0;
    } else if (registry->count < 0 || registry->count > MAX_VEHICLES) {
        printf("The saved register is invalid. A new register is created.\n");
        registry->count = 0;
    }

    fclose(file);
}

void registry_save(const struct registry *registry) {
    FILE *file;

    file = fopen(DATA_FILE, "wb");
    if (file == NULL) {
        printf("The register could not be saved.\n");
        return;
    }

    if (fwrite(registry, sizeof(struct registry), 1, file) != 1) {
        printf("The register could not be saved.\n");
    }

    fclose(file);
}
