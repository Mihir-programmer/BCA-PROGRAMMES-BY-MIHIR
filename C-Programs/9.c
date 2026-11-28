#include<stdio.h>

int main(){

    int a,b;
    printf("Enter 1st value: ");
    scanf("%d",&a);

    printf("Enter 1st value: ");
    scanf("%d",&b);

    if(a>b){

        printf("The %d is greater the %d\n",a,b);

    }
    else if(a<b){
        printf("The %d is greater then %d\n",b,a);
    }
    else{
        printf("The %d and %d are equal numbers\n",a,b);
    }
    return 0;
}