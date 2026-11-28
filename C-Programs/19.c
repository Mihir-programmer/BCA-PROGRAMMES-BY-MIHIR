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

    printf("%d\n",sizeof(a));
    printf("%d\n",sizeof(num1));
    printf("%d\n",sizeof(num2));
}