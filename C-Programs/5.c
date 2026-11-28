#include <stdio.h>
#include <math.h>

int main()
{

    float principal, rate, time, amount, interest;
    int n;

    printf("Enter your Principal amount:");
    scanf("%f", &principal);

    printf("Enter the annual rate of interest:");
    scanf("%f", &rate);

    printf("Enter the time duration:");
    scanf("%f", &time);

    printf("Enter the number of time interest is compounde per year:");
    scanf("%d", &n);

    rate = rate / 100;

    amount = principal * pow((1 + rate / n), n * time);

    interest = amount - principal;
    printf("Compound Interest =%.2f", interest);

    return 0;
}