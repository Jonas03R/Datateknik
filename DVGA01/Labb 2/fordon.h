#include "fil.h"

void show_menu(void);
void read_integer(int *number, int *valid);
void add_vehicle(struct registry *registry);
void add_random_vehicle(struct registry *registry);
void remove_vehicle(struct registry *registry);
void sort_by_brand(struct registry *registry);
void show_vehicle(const struct registry *registry);
void show_registry(const struct registry *registry);
