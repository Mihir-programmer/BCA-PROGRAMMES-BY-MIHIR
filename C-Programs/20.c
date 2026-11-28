#include<stdio.h>

int main(){

    int a;
    printf("Enter one value: ");
    scanf("%d",&a);

    if(a>0){
        printf("The %d is a posiive value\n",a);

    }else if(a<0){
        printf("The %d is negative vale\n",a);
    }else{
        printf("The valuue is netural \n");
    }
    return 0;
}