#include <stdio.h>
#include "fordon.h"

int main(void) {
    struct registry registry;
    int choice;
    int valid;

    registry_load(&registry);

    do {
        show_menu();
        read_integer(&choice, &valid);
        if (!valid) {
            printf("Invalid menu choice.\n");
            continue;
        }

        switch (choice) {
            case 1:
                add_vehicle(&registry);
                break;
            case 2:
                remove_vehicle(&registry);
                break;
            case 3:
                sort_by_brand(&registry);
                break;
            case 4:
                show_vehicle(&registry);
                break;
            case 5:
                show_registry(&registry);
                break;
            case 6:
                add_random_vehicle(&registry);
                break;
            case 0:
                registry_save(&registry);
                printf("The register has been saved. Goodbye!\n");
                break;
            default:
                printf("Invalid menu choice.\n");
                break;
        }
    } while (choice != 0 || !valid);

    return 0;
}
