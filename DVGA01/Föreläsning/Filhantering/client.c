// Demonstration of writing to a sequential file
#include <stdio.h>

int main(void) {
    FILE *fp = NULL;

    if ((fp = fopen("client.txt", "w")) == NULL) {
        puts("File could not be opened");
    }
    else {
        puts("Enter the account, name, and balance.");
        puts("Enter EOF to end input.");
        printf("%s", "? ");

        int account = 0;
        char name[30] = "";
        double balance = 0.0;

        scanf("%d%29s%lf", &account, name, &balance);

        while (!feof(stdin)) {
            fprintf(fp, "%d %s %.2f\n", account, name, balance);
            printf("%s", "? ");
            scanf("%d%29s%lf", &account, name, &balance);
        }

        fclose(fp);
    }
}