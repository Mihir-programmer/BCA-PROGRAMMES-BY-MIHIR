#include <stdio.h>
#include <math.h>

float calculateSD(float data[], int n);

int main() {
    int n;
    printf("Enter the number of elements: ");
    scanf("%d", &n);

    float data[n];
    printf("Enter the elements: ");
    for(int i = 0; i < n; ++i) {
        scanf("%f", &data[i]);
    }

    printf("Standard Deviation = %.2f", calculateSD(data, n));

    return 0;
}

float calculateSD(float data[], int n) {
    float sum = 0.0, mean, SD = 0.0;

    for(int i = 0; i < n; ++i) {
        sum += data[i];
    }
    mean = sum / n;

    for(int i = 0; i < n; ++i) {
        SD += pow(data[i] - mean, 2);
    }
    return sqrt(SD / n);
}
