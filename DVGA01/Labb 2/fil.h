#define MAX_VEHICLES 10
#define NAME_LENGTH 64
#define TEXT_LENGTH 32
#define INPUT_LENGTH 64

struct person {
    char name[NAME_LENGTH];
    int age;
};

struct vehicle {
    char type[TEXT_LENGTH];
    char brand[TEXT_LENGTH];
    char registration[TEXT_LENGTH];
    struct person owner;
};

struct registry {
    struct vehicle vehicles[MAX_VEHICLES];
    int count;
};

void registry_load(struct registry *registry);
void registry_save(const struct registry *registry);
void show_menu(void);
void read_integer(int *number, int *valid);
void add_vehicle(struct registry *registry);
void add_random_vehicle(struct registry *registry);
void remove_vehicle(struct registry *registry);
void sort_by_brand(struct registry *registry);
void show_vehicle(const struct registry *registry);
void show_registry(const struct registry *registry);
