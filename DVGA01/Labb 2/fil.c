#include "fil.h"
#include <stdio.h>

int load_registry(Vehicle vehicles[], int *count)
{
    FILE *file;
    int saved_count;
    long file_size;

    file = fopen("fordonsregister.dat", "a+b");
    if (file == NULL) {
        return 0;
    }

    if (fseek(file, 0, SEEK_END) != 0) {
        fclose(file);
        return 0;
    }

    file_size = ftell(file);
    if (file_size < 0) {
        fclose(file);
        return 0;
    }

    rewind(file);
    if (file_size == 0) {
        *count = 0;
        return fclose(file) == 0;
    }

    if (fread(&saved_count, sizeof(int), 1, file) != 1 ||
        saved_count < 0 || saved_count > MAX_VEHICLES ||
        fread(vehicles, sizeof(Vehicle), (size_t)saved_count, file) !=
            (size_t)saved_count) {
        fclose(file);
        return 0;
    }

    if (fclose(file) != 0) {
        return 0;
    }

    *count = saved_count;
    return 1;
}

int save_registry(const Vehicle vehicles[], int count)
{
    FILE *file;

    file = fopen("fordonsregister.dat", "wb");
    if (file == NULL) {
        return 0;
    }

    if (fwrite(&count, sizeof(int), 1, file) != 1 ||
        fwrite(vehicles, sizeof(Vehicle), (size_t)count, file) !=
            (size_t)count) {
        fclose(file);
        return 0;
    }

    return fclose(file) == 0;
}
