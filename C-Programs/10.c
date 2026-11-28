#include<stdio.h>
int main(){
    int a,b,c;

    printf("Enter 1st value: ");
    scanf("%d",&a);
     printf("Enter 2st value: ");
    scanf("%d",&b);
     printf("Enter 1st value: ");
    scanf("%d",&c);

    if(a>b && a>c){
        printf("The %d is the largest number\n",a);

    }else if(b>a && b>c){
        printf("The %d is the largest number\n",b);
    }else if(c>a && c>b){
        printf("The %d is the largrest number\n");

    }
    else{
        printf("All numbers are equal\n");
    }
}