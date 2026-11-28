#include<stdio.h>

int main(){

    int num1;
    float num2;
    char a;
    printf("enter one character:");
    scanf("%c",&a);
    printf("Enter first Number :");
    scanf("%d",&num1);
    printf("Enter second Number:");
    scanf("%f",&num2);

    printf("The character is:%c",a);
    printf("The integer number is:%d",num1);
    printf("The float Number is:%.2f",num2);
    return 0;

}