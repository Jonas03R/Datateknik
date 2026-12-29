#include <stdio.h>

#define SUCCESS 1
#define RODFAILURE 2
#define DOORFAILURE 3
#define COOLANTFAILURE 4

int main() {
    switch(status) {
        case SUCCESS:        printf("Shutdown success\n");     break;
        case RODFAILURE:     printf("Rod Failure\n");          break;
        case DOORFAILURE:    printf("Door Failure\n");         break;
        case COOLANTFAILURE: printf("Coolant Failure\n");      break;
        default:             printf("Unknown Failure\n");      break;
    }
    
    return 0;
}