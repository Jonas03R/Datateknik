#include <math.h>
#include <stdio.h>

void calc(float param1, float param2, char operator)
{
    double result;

    switch (operator) {
        case '+':
            result = (double)param1 + (double)param2;
            break;
        case '-':
            result = (double)param1 - (double)param2;
            break;
        case '*':
            result = (double)param1 * (double)param2;
            break;
        case '/':
            if (param2 == 0.0f) {
                printf("NaN\n");
                return;
            }
            result = (double)param1 / (double)param2;
            break;
        case '^':
            result = pow((double)param1, (double)param2);
            break;
        default:
            return;
    }

    printf("%.9g\n", result);
}

int main(void)
{
    float param1;
    float param2;
    char operator;

    scanf("%f %c %f", &param1, &operator, &param2);
    calc(param1, param2, operator);

    return 0;
}