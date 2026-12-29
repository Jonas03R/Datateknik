#define MAX_VEHICLES 10
#define TYPE_LENGTH 32
#define BRAND_LENGTH 32
#define REGISTRATION_LENGTH 16
#define OWNER_NAME_LENGTH 50

typedef struct {
    char name[OWNER_NAME_LENGTH];
    int age;
} Person;

typedef struct {
    char type[TYPE_LENGTH];
    char brand[BRAND_LENGTH];
    char registration[REGISTRATION_LENGTH];
    Person owner;
} Vehicle;

int load_registry(Vehicle vehicles[], int *count);
int save_registry(const Vehicle vehicles[], int count);