#include<stdio.h>

int main(){
    float p,r,si;
    int n;
    printf("Enter your price: ");
    scanf("%f",&p);

    printf("Enter your rate: ");
    scanf("%f",&r);

    printf("Enter  your time: ");
    scanf("%d",&n);

    si=(p*r*n)/100;

    printf("The simple interest is :%.2f",si);
    return 0;

}