#include <stdio.h>

int main(void)
{
    double brutto;
    double netto;
    const double troeskel = 204000.0;

    scanf("%lf", &brutto);

    if (brutto <= troeskel) {
        netto = brutto - (brutto * 0.30);
    } else {
        netto = brutto - (troeskel * 0.30 + (brutto - troeskel) * 0.50);
    }

    printf("%.1f\n", netto);

    return 0;
}