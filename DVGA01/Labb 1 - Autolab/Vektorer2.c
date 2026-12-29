#include <math.h>
#include <stdio.h>

int main(void)
{
    int count;
    double values[100];
    double sum = 0.0;
    double mean;
    double squared_differences = 0.0;

    scanf("%d", &count);

    for (int i = 0; i < count; i++) {
        scanf("%lf", &values[i]);
        sum += values[i];
    }

    if (count == 1) {
        printf("nan\n");
        return 0;
    }

    mean = sum / count;

    for (int i = 0; i < count; i++) {
        double difference = values[i] - mean;
        squared_differences += difference * difference;
    }

    printf("%.6f\n", sqrt(squared_differences / (count - 1)));

    return 0;
}